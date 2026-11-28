/*
 * XREFs of ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z @ 0x180050650
 * Callers:
 *     ?GetUASettings@@YAXXZ @ 0x1800B65A8 (-GetUASettings@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall Reg_GetVals(
        HKEY hkey,
        const unsigned __int16 *a2,
        const unsigned __int16 *const *const a3,
        unsigned int **a4)
{
  __int64 i; // rbx
  const WCHAR *v6; // r8
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+34h] [rbp-14h] BYREF

  for ( i = 0LL; i < 2; ++i )
  {
    v6 = (&off_1805846C0)[i];
    pcbData = 4;
    if ( !SHGetValueW(hkey, L"UserAssist\\Settings", v6, 0LL, &pvData, &pcbData) )
      **(_DWORD **)((char *)&off_18067A3E0 + i * 8) = pvData;
  }
}
