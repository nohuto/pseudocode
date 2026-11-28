/*
 * XREFs of sub_1804ADEA0 @ 0x1804ADEA0
 * Callers:
 *     sub_1804ADC34 @ 0x1804ADC34 (sub_1804ADC34.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804ADEA0(__int64 a1, __int64 a2)
{
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv) >= 0 )
  {
    if ( (int)SHCORE_189(&unk_18062DF10, a1 + 128) >= 0 )
      (*(void (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
        *(_QWORD *)(a1 + 128),
        pv,
        0LL,
        0LL);
    CoTaskMemFree(pv);
  }
}
