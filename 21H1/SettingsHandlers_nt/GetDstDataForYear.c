/*
 * XREFs of GetDstDataForYear @ 0x1801DDD00
 * Callers:
 *     GetOffsetAtLocalTime @ 0x1801DBAB8 (GetOffsetAtLocalTime.c)
 *     GetObservanceInfoAtUtcTime @ 0x1801DBB9C (GetObservanceInfoAtUtcTime.c)
 *     SetSystemTimeZone @ 0x1801DCDCC (SetSystemTimeZone.c)
 * Callees:
 *     GetDWordRegValue @ 0x1801DBA74 (GetDWordRegValue.c)
 *     GetRTZI @ 0x1801DD744 (GetRTZI.c)
 *     GetRTZIForYear @ 0x1801DD790 (GetRTZIForYear.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall GetDstDataForYear(HKEY hKey, unsigned __int16 a2, unsigned __int16 *a3)
{
  LSTATUS v6; // eax
  HKEY v7; // rbp
  int v8; // edi
  unsigned __int16 v9; // dx
  unsigned __int16 v12; // [rsp+58h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x48uLL);
  *a3 = a2;
  v6 = RegOpenKeyExW(hKey, L"Dynamic DST", 0, 0x20019u, &phkResult);
  v7 = phkResult;
  if ( v6 )
    v7 = 0LL;
  *((_QWORD *)a3 + 1) = v7;
  if ( !v7 )
  {
    a3[8] = 0;
    return (unsigned int)GetRTZI(hKey, (const WCHAR *)L"TZI", (BYTE *)a3 + 20);
  }
  v8 = -2147220989;
  if ( GetDWordRegValue(v7, (const WCHAR *)L"FirstEntry", (BYTE *)&v12)
    && GetDWordRegValue(v7, (const WCHAR *)L"LastEntry", (BYTE *)&phkResult) )
  {
    v8 = 0;
    a3[32] = v12;
    a3[33] = (unsigned __int16)phkResult;
  }
  if ( v8 >= 0 )
  {
    v9 = a3[32];
    if ( a2 > v9 )
    {
      v9 = a2;
      if ( a2 > a3[33] )
        v9 = a3[33];
    }
    a3[8] = v9;
    return (unsigned int)GetRTZIForYear(*((HKEY *)a3 + 1), v9, (BYTE *)a3 + 20);
  }
  return (unsigned int)v8;
}
