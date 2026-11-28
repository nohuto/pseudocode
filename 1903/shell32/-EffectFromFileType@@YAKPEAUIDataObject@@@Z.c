/*
 * XREFs of ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180025760
 * Callers:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800256C0 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x1800424FC (SHGetUIObjectOf.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180090D24 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EffectFromFileType(struct IDataObject *a1)
{
  __int64 v2; // [rsp+40h] [rbp-28h]
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v4; // [rsp+50h] [rbp-18h] BYREF
  int v5; // [rsp+54h] [rbp-14h] BYREF

  v4 = 0;
  if ( (int)DataObj_GetIDList(a1, DOGIF_DEFAULT, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    if ( (int)SHGetUIObjectOf((LPCITEMIDLIST)pv) >= 0 )
    {
      v5 = 4;
      (*(void (__fastcall **)(__int64, _QWORD, __int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v2 + 48LL))(
        v2,
        0LL,
        6LL,
        L"DefaultDropEffect",
        &v4,
        &v5);
      (*(void (__fastcall **)())(*(_QWORD *)v2 + 16LL))();
    }
    CoTaskMemFree(pv);
  }
  return v4;
}
