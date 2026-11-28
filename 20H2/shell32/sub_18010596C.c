/*
 * XREFs of sub_18010596C @ 0x18010596C
 * Callers:
 *     sub_1800E6B94 @ 0x1800E6B94 (sub_1800E6B94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010596C(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v9 = 0;
  do
  {
    if ( (unsigned int)(v6 - 3) <= 1 )
      break;
    if ( v6 == 15 )
      break;
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
    v6 = v9;
    v5 = v7;
  }
  while ( !v7 );
  if ( v5 || v6 == 15 )
    return 2147500037LL;
  else
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, a3, 0LL);
}
