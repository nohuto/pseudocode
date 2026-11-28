/*
 * XREFs of sub_18039DF84 @ 0x18039DF84
 * Callers:
 *     sub_18039F160 @ 0x18039F160 (sub_18039F160.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18039DF84(__int64 a1, _DWORD *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v7);
  if ( v4 >= 0 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= v7 )
        break;
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v5, &v8);
      if ( v4 >= 0 )
        sub_18039E70C(v8, a2);
      sub_180005630(&v8);
      ++v5;
    }
    while ( v4 >= 0 );
  }
  return (unsigned int)v4;
}
