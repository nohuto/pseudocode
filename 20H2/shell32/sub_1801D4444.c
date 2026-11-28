/*
 * XREFs of sub_1801D4444 @ 0x1801D4444
 * Callers:
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 *     sub_18041C59C @ 0x18041C59C (sub_18041C59C.c)
 *     sub_180514DD8 @ 0x180514DD8 (sub_180514DD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801D4444(LPCWSTR pszPath, DWORD dwAttrb, __int64 a3, __int64 a4, unsigned int a5)
{
  int IsSystemFolderW; // ebx
  __int64 v9; // [rsp+40h] [rbp-38h]

  IsSystemFolderW = (*(__int64 (__fastcall **)(__int64, LPCWSTR, _QWORD))(*(_QWORD *)a3 + 80LL))(a3, pszPath, a5);
  if ( IsSystemFolderW >= 0 )
  {
    IsSystemFolderW = PathIsSystemFolderW(pszPath, dwAttrb);
    (*(void (__fastcall **)())(*(_QWORD *)v9 + 16LL))();
  }
  return (unsigned int)IsSystemFolderW;
}
