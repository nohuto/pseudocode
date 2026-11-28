/*
 * XREFs of sub_1801D1E9C @ 0x1801D1E9C
 * Callers:
 *     sub_1801D5348 @ 0x1801D5348 (sub_1801D5348.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

IID *__fastcall sub_1801D1E9C(__int64 a1, IID *a2)
{
  DWORD v4[4]; // [rsp+30h] [rbp-78h] BYREF
  _WORD pvData[40]; // [rsp+40h] [rbp-68h] BYREF

  v4[0] = 78;
  pvData[0] = 0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         &pszStart,
         0xFFFF,
         0LL,
         pvData,
         v4)
    || !(unsigned int)SHCORE_200(pvData, a2) )
  {
    *a2 = stru_180602260;
  }
  return a2;
}
