/*
 * XREFs of sub_180291418 @ 0x180291418
 * Callers:
 *     sub_18028E510 @ 0x18028E510 (sub_18028E510.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028E3FC @ 0x18028E3FC (sub_18028E3FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180291418(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_DWORD *)(a1 + 100);
  v5 = 0;
  if ( !v4 )
  {
    *(_DWORD *)(a1 + 100) = 2;
    v7 = 0LL;
    if ( (int)sub_18028E3FC((_QWORD *)a1, a2, a3, &v7) >= 0
      && (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(
           v7,
           17760256LL,
           L"IsShortcut") >= 0 )
    {
      *(_DWORD *)(a1 + 100) = 1;
    }
    sub_180005630(&v7);
    v4 = *(_DWORD *)(a1 + 100);
  }
  LOBYTE(v5) = v4 == 1;
  return v5;
}
