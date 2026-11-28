/*
 * XREFs of sub_1804F52C4 @ 0x1804F52C4
 * Callers:
 *     sub_1804F554C @ 0x1804F554C (sub_1804F554C.c)
 *     sub_1804F5720 @ 0x1804F5720 (sub_1804F5720.c)
 *     sub_1804F5AD8 @ 0x1804F5AD8 (sub_1804F5AD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F52C4(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT v5; // edi
  int v6; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  do
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
    if ( v6 )
      break;
    if ( v9 == 3 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &psz, 0LL);
      if ( v5 >= 0 )
        v5 = SHStrDupW(psz, a3);
      break;
    }
  }
  while ( v9 != 15 );
  if ( v6 >= 0 )
    return (unsigned int)v5;
  return (unsigned int)v6;
}
