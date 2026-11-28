/*
 * XREFs of sub_1800905C4 @ 0x1800905C4
 * Callers:
 *     sub_18008D228 @ 0x18008D228 (sub_18008D228.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1800905C4(HKEY hkey)
{
  __int64 i; // rbx
  const WCHAR *v3; // r8
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+34h] [rbp-14h] BYREF

  for ( i = 0LL; i < 2; ++i )
  {
    v3 = (&off_1805AF260)[i];
    pcbData = 4;
    result = SHGetValueW(hkey, L"UserAssist\\Settings", v3, 0LL, &pvData, &pcbData);
    if ( !result )
    {
      result = pvData;
      *off_1806D42E8[i] = pvData;
    }
  }
  return result;
}
