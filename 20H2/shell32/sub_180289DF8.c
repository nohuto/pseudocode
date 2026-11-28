/*
 * XREFs of sub_180289DF8 @ 0x180289DF8
 * Callers:
 *     sub_18028A530 @ 0x18028A530 (sub_18028A530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802879C8 @ 0x1802879C8 (sub_1802879C8.c)
 *     sub_18028B430 @ 0x18028B430 (sub_18028B430.c)
 */

__int64 __fastcall sub_180289DF8(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  HRESULT Instance; // ebx
  unsigned int v6; // edi
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  Instance = CoCreateInstance(&stru_18060A918, 0LL, 1u, &stru_1805F3260, (LPVOID *)(a1 + 40));
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&stru_18060A8E8, 0LL, 1u, &stru_1806120E8, &ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   a2,
                   *v2,
                   0LL,
                   0LL);
      v6 = 0;
      if ( (unsigned int)SHCORE_123(
                           L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
                           L"Append Completion",
                           0LL) )
        v6 = 2;
      if ( (unsigned int)SHCORE_123(
                           L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
                           L"AutoSuggest",
                           1LL) )
        v6 |= 1u;
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v6);
      sub_1802879C8((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v2);
      sub_18028B430(a1, 2LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Instance;
}
