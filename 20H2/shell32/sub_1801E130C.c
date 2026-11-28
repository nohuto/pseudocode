/*
 * XREFs of sub_1801E130C @ 0x1801E130C
 * Callers:
 *     sub_180519F30 @ 0x180519F30 (sub_180519F30.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E130C(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, int a4, int *a5)
{
  HRESULT v6; // edi
  void *v8; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+40h] [rbp-28h] BYREF

  v6 = SHBindToFolderIDListParentEx(a1, a2, 0LL, &stru_1805F47A8, &v8, &v9);
  if ( v6 >= 0 )
  {
    v10 = a4;
    v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v8 + 72LL))(v8, 1LL, &v9, &v10);
    if ( v6 >= 0 )
      *a5 = v10 & a4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
