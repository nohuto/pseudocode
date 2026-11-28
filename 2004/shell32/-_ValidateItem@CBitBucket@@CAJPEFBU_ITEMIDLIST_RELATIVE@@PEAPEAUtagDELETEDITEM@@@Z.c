/*
 * XREFs of ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180323644
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18031FF00 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803202F0 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180322708 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1803229F0 (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x180322A7C (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18032324C (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009A3A0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x180210B54 (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x18031F700 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x180320B1C (-Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitBucket::_ValidateItem(const struct _ITEMIDLIST_RELATIVE *a1, struct tagDELETEDITEM **a2)
{
  int inited; // edi
  const unsigned __int16 **v4; // rsi
  unsigned __int16 *v5; // rax
  void *v6; // rcx
  int v7; // eax
  struct tagDELETEDITEM *v8; // rbx
  struct tagDELETEDITEM *v9; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v4 = 0LL;
    pv = 0LL;
    v5 = ILFindHiddenIDOn((unsigned __int16 *)a1, -1091633144);
    if ( !v5 )
    {
      inited = -2147418113;
LABEL_16:
      CoTaskMemFree(v4);
      return (unsigned int)inited;
    }
    if ( v5[1] )
    {
      if ( v5[1] != 1 )
      {
        inited = -2147418113;
LABEL_11:
        if ( inited >= 0 )
        {
          pv = 0LL;
          inited = CTCoAllocPolicy::Alloc(v6, 1, 0x20uLL, &pv);
          v8 = (struct tagDELETEDITEM *)pv;
          if ( inited >= 0 )
          {
            *(_QWORD *)pv = v4[1];
            *((_QWORD *)v8 + 1) = v4[2];
            inited = InitDeletedItem(v4[3], v4[4], v8);
            if ( inited >= 0 )
            {
              v9 = v8;
              v8 = 0LL;
              *a2 = v9;
            }
          }
          CoTaskMemFree(v8);
        }
        goto LABEL_16;
      }
      v7 = HIDDENRECYCLEBINDATAV2::Deserialize((unsigned __int8 *)v5, *v5, (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    else
    {
      v7 = HIDDENRECYCLEBINDATAV2::Initialize(
             (const struct HIDDENRECYCLEBINDATAV1 *)v5,
             (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    inited = v7;
    v4 = (const unsigned __int16 **)pv;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
