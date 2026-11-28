/*
 * XREFs of ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802EF460
 * Callers:
 *     <none>
 * Callees:
 *     ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z @ 0x1800AE0CC (-MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F0E34 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x1802F15A8 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CBitBucket::MapColumnToSCID(CBitBucket *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 v4; // rcx
  struct _tagpropertykey *v5; // r8
  int v6; // ebx
  void *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = a2;
  if ( (unsigned int)CBitBucket::_MapColIndex(this, &v9) )
  {
    return (unsigned int)MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_1805ABD90, 3u, v9, v5);
  }
  else
  {
    v6 = CBitBucket::_FolderFromIDList((CBitBucket *)(v4 - 8), 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v8 + 152LL))(v8, v9, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
