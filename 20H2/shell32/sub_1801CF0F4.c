/*
 * XREFs of sub_1801CF0F4 @ 0x1801CF0F4
 * Callers:
 *     sub_1800D694C @ 0x1800D694C (sub_1800D694C.c)
 *     sub_1801CE4CC @ 0x1801CE4CC (sub_1801CE4CC.c)
 *     sub_1801D034C @ 0x1801D034C (sub_1801D034C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D2F34 @ 0x1801D2F34 (sub_1801D2F34.c)
 */

__int64 __fastcall sub_1801CF0F4(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[528]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1801D2F34(v3);
  if ( (int)result >= 0 )
    return CreateLocalizationDesktopIni(a1, v3);
  return result;
}
