/*
 * XREFs of ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802F1CF8
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802EE7C0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802EEB80 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F0E34 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1802F110C (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802F1188 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802F1930 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005AFE8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801EE300 (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1802EE010 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x1802EF344 (-Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CBitBucket::_ValidateItem(const ITEMIDLIST *a1, struct tagDELETEDITEM **a2)
{
  int inited; // edi
  const unsigned __int16 **v4; // rsi
  const struct _HIDDENITEMID *v5; // rax
  void *v6; // rcx
  int v7; // eax
  int v8; // eax
  struct tagDELETEDITEM *v9; // rbx
  struct tagDELETEDITEM *v10; // r8
  struct tagDELETEDITEM *v11; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    pv = 0LL;
    v4 = 0LL;
    v5 = ILFindHiddenIDOn(a1, -1091633144);
    if ( !v5 )
    {
      inited = -2147418113;
LABEL_16:
      CoTaskMemFree(v4);
      return (unsigned int)inited;
    }
    if ( *((_WORD *)v5 + 1) )
    {
      if ( *((_WORD *)v5 + 1) != 1 )
      {
        inited = -2147418113;
LABEL_11:
        if ( inited >= 0 )
        {
          pv = 0LL;
          v8 = CTCoAllocPolicy::Alloc(v6, 1, 0x20uLL, &pv);
          v9 = (struct tagDELETEDITEM *)pv;
          inited = v8;
          if ( v8 >= 0 )
          {
            v10 = (struct tagDELETEDITEM *)pv;
            *(_QWORD *)pv = v4[1];
            *((_QWORD *)v9 + 1) = v4[2];
            inited = InitDeletedItem(v4[3], v4[4], v10);
            if ( inited >= 0 )
            {
              v11 = v9;
              v9 = 0LL;
              *a2 = v11;
            }
          }
          CoTaskMemFree(v9);
        }
        goto LABEL_16;
      }
      v7 = HIDDENRECYCLEBINDATAV2::Deserialize(
             (unsigned __int8 *)v5,
             *(_WORD *)v5,
             (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    else
    {
      v7 = HIDDENRECYCLEBINDATAV2::Initialize(v5, (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    v4 = (const unsigned __int16 **)pv;
    inited = v7;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
