/*
 * XREFs of GetStringFromReg @ 0x1801E04F8
 * Callers:
 *     SetSystemTimeZone @ 0x1801DE6DC (SetSystemTimeZone.c)
 *     GetLocalizedName @ 0x1801DFFAC (GetLocalizedName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236E88 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall GetStringFromReg(HKEY hKey, LPCWSTR lpValueName, char *a3, unsigned int a4, unsigned int a5)
{
  unsigned int v9; // esi
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  DWORD cbData[4]; // [rsp+30h] [rbp-88h] BYREF
  BYTE Data[64]; // [rsp+40h] [rbp-78h] BYREF

  v9 = -2147467259;
  memset_0(Data, 0, sizeof(Data));
  cbData[0] = 64;
  if ( !RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, Data, cbData) )
  {
    v10 = 32LL;
    if ( a5 < 0x20 )
      v10 = a5;
    v11 = 2 * v10 - 2;
    if ( v11 >= 0x40 )
      _report_rangecheckfailure(0LL);
    *(_WORD *)&Data[v11] = 0;
    return (unsigned int)StringCchCopyW(a3, a4, (char *)Data);
  }
  return v9;
}
