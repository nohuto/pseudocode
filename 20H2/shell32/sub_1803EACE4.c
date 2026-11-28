/*
 * XREFs of sub_1803EACE4 @ 0x1803EACE4
 * Callers:
 *     sub_1803EB770 @ 0x1803EB770 (sub_1803EB770.c)
 *     sub_1803EB850 @ 0x1803EB850 (sub_1803EB850.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 */

HRESULT __fastcall sub_1803EACE4(__int64 a1, __int64 a2)
{
  HRESULT result; // eax
  __int64 (__fastcall *v5)(__int64, __int64); // rdi
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  WCHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 72);
  if ( result >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL);
    sub_1800B14A0(a1 + 48);
    *(_QWORD *)(a1 + 56) = -1LL;
    *(_QWORD *)(a1 + 64) = -1LL;
    result = v5(a2, a1 + 48);
    if ( result >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL);
      sub_1800B14A0(a1 + 80);
      *(_QWORD *)(a1 + 88) = -1LL;
      *(_QWORD *)(a1 + 96) = -1LL;
      result = v6(a2, a1 + 80);
      if ( result < 0 )
      {
        result = sub_180215AD0(0x8185u, psz, 0x104u, 1LL);
        if ( result >= 0 )
        {
          sub_1800B14A0(a1 + 80);
          *(_QWORD *)(a1 + 88) = -1LL;
          *(_QWORD *)(a1 + 96) = -1LL;
          return SHStrDupW(psz, (LPWSTR *)(a1 + 80));
        }
      }
    }
  }
  return result;
}
