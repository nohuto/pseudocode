/*
 * XREFs of sub_18039FD68 @ 0x18039FD68
 * Callers:
 *     sub_1803A10FC @ 0x1803A10FC (sub_1803A10FC.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18039FD68(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-138h] BYREF
  void *ppv; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v9[272]; // [rsp+40h] [rbp-128h] BYREF

  *a4 = 0LL;
  v5 = SHBindToFolderIDListParentEx(a1, a2, 0LL, &stru_1805F47A8, &ppv, &ppidlLast);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, _BYTE *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           ppidlLast,
           1LL,
           v9);
    if ( v5 >= 0 )
      v5 = SHCORE_144(v9, ppidlLast, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
