/*
 * XREFs of sub_1801C6E44 @ 0x1801C6E44
 * Callers:
 *     sub_1801C78D0 @ 0x1801C78D0 (sub_1801C78D0.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801C6E44(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  unsigned int v5; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  IID ObjectCLSID; // [rsp+48h] [rbp-240h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-228h] BYREF

  *a4 = 0LL;
  pcbData = 520;
  v5 = -2147467259;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OpenWith",
          L"OpenWithLauncher",
          0LL,
          pvData,
          &pcbData,
          0,
          0LL,
          0)
    && (unsigned int)SHCORE_200(pvData, &ObjectCLSID) )
  {
    return (unsigned int)sub_180059254(&ObjectCLSID, 0LL, 4u, 1, 2, (IID *)&stru_180624F88, a4);
  }
  return v5;
}
