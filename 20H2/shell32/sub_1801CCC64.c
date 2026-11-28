/*
 * XREFs of sub_1801CCC64 @ 0x1801CCC64
 * Callers:
 *     sub_1801CCBC4 @ 0x1801CCBC4 (sub_1801CCBC4.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1801CCC64(__int64 a1, const WCHAR *a2)
{
  LSTATUS result; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  result = SHRegGetValueFromHKCUHKLM(a2, L"SupportedFileTypes", 0xFFFF, 0LL, pvData, pcbData);
  if ( !result )
    return sub_1800A25B0(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, pvData);
  return result;
}
