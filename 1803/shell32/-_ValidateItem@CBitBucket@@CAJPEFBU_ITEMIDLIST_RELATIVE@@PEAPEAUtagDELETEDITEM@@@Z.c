/*
 * XREFs of ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180290FBC
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18028DD50 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18028E0F0 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802901CC (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x180290484 (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802904F4 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180290C4C (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800573E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009F7B4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801A49F4 (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x18028D5F0 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x18028E890 (-Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CBitBucket::_ValidateItem(const ITEMIDLIST *a1, struct tagDELETEDITEM **a2)
{
  signed int inited; // edi
  LPVOID v4; // rsi
  const struct _HIDDENITEMID *v5; // rcx
  int v6; // eax
  int v7; // eax
  struct tagDELETEDITEM *v8; // rbx
  struct tagDELETEDITEM *v9; // r8
  struct tagDELETEDITEM *v10; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  inited = a1 == 0LL ? 0x80004005 : 0;
  if ( !a1 )
    return (unsigned int)inited;
  pv = 0LL;
  v4 = 0LL;
  v5 = ILFindHiddenIDOn(a1, -1091633144);
  v6 = -2147418113;
  inited = v5 != 0LL ? 0 : 0x8000FFFF;
  if ( v5 )
  {
    if ( *((_WORD *)v5 + 1) )
    {
      if ( *((_WORD *)v5 + 1) != 1 )
      {
LABEL_8:
        inited = v6;
        goto LABEL_9;
      }
      v6 = HIDDENRECYCLEBINDATAV2::Deserialize(
             (unsigned __int8 *)v5,
             *(_WORD *)v5,
             (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    else
    {
      v6 = HIDDENRECYCLEBINDATAV2::Initialize(v5, (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    v4 = pv;
    goto LABEL_8;
  }
LABEL_9:
  if ( inited >= 0 )
  {
    pv = 0LL;
    v7 = CTCoAllocPolicy::Alloc(v5, 1, 0x20uLL, &pv);
    v8 = (struct tagDELETEDITEM *)pv;
    inited = v7;
    if ( v7 >= 0 )
    {
      v9 = (struct tagDELETEDITEM *)pv;
      *(_QWORD *)pv = *((_QWORD *)v4 + 1);
      *((_QWORD *)v8 + 1) = *((_QWORD *)v4 + 2);
      inited = InitDeletedItem(*((const unsigned __int16 **)v4 + 3), *((const unsigned __int16 **)v4 + 4), v9);
      if ( inited >= 0 )
      {
        v10 = v8;
        v8 = 0LL;
        *a2 = v10;
      }
    }
    CoTaskMemFree(v8);
  }
  CoTaskMemFree(v4);
  return (unsigned int)inited;
}
