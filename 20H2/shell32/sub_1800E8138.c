/*
 * XREFs of sub_1800E8138 @ 0x1800E8138
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 *     sub_1800E6B94 @ 0x1800E6B94 (sub_1800E6B94.c)
 *     sub_1800E7C50 @ 0x1800E7C50 (sub_1800E7C50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E8138(__int64 a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v5; // ebx
  int v6; // eax
  bool v7; // sf
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v5 = 0;
  v10 = 0;
  do
  {
    if ( v3 == 1 || v3 == 15 )
      break;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v10);
    v7 = v6 < 0;
    v5 = v6;
    v3 = v10;
    if ( v7 )
      v5 = 1;
  }
  while ( !v5 );
  if ( a2 )
  {
    if ( !v5 )
    {
      v5 = -2147467259;
      if ( v3 == 1
        && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
      {
        return 0;
      }
    }
  }
  return v5;
}
