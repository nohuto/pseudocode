/*
 * XREFs of sub_180018548 @ 0x180018548
 * Callers:
 *     sub_1800180F0 @ 0x1800180F0 (sub_1800180F0.c)
 *     SHELL32_758 @ 0x180018340 (SHELL32_758.c)
 * Callees:
 *     sub_1800185DC @ 0x1800185DC (sub_1800185DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180018548(_QWORD *lpTlsValue)
{
  __int64 v2; // rdx

  *lpTlsValue = off_180595E68;
  lpTlsValue[1] = off_180595E40;
  sub_1800185DC(lpTlsValue + 2);
  sub_1800185DC(lpTlsValue + 11);
  *((_DWORD *)lpTlsValue + 40) = 1;
  *((_DWORD *)lpTlsValue + 41) = 1;
  *((_DWORD *)lpTlsValue + 44) = 0;
  lpTlsValue[21] = v2;
  if ( v2 )
  {
    TlsSetValue(dwTlsIndex, lpTlsValue);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpTlsValue[21] + 8LL))(lpTlsValue[21]);
  }
  return lpTlsValue;
}
