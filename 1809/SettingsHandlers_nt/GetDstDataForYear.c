/*
 * XREFs of GetDstDataForYear @ 0x18021FF64
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x18021E290 (GetObservanceInfoAtUtcTime.c)
 *     GetOffsetAtLocalTime @ 0x18021E418 (GetOffsetAtLocalTime.c)
 *     GetRTZIForYearInLocalTime @ 0x18021E9E0 (GetRTZIForYearInLocalTime.c)
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     GetFirstAndLastEntryValues @ 0x180220040 (GetFirstAndLastEntryValues.c)
 *     GetRTZI @ 0x180220854 (GetRTZI.c)
 *     GetRTZIForYear @ 0x1802208A0 (GetRTZIForYear.c)
 */

__int64 __fastcall GetDstDataForYear(HKEY hKey, unsigned __int16 a2, unsigned __int16 *a3)
{
  LSTATUS v6; // eax
  HKEY v7; // rcx
  unsigned __int16 *v8; // rbp
  __int64 result; // rax
  __int64 v10; // rdx
  HKEY phkResult; // [rsp+60h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x48uLL);
  *a3 = a2;
  v6 = RegOpenKeyExW(hKey, L"Dynamic DST", 0, 0x20019u, &phkResult);
  v7 = phkResult;
  if ( v6 )
    v7 = 0LL;
  *((_QWORD *)a3 + 1) = v7;
  if ( v7 )
  {
    v8 = a3 + 33;
    result = GetFirstAndLastEntryValues(v7, a3 + 32, a3 + 33);
    if ( (int)result >= 0 )
    {
      v10 = a3[32];
      if ( a2 > (unsigned __int16)v10 )
      {
        v10 = a2;
        if ( a2 > *v8 )
          LOWORD(v10) = *v8;
      }
      a3[8] = v10;
      return GetRTZIForYear(*((_QWORD *)a3 + 1), v10, a3 + 10);
    }
  }
  else
  {
    a3[8] = 0;
    return GetRTZI(hKey, L"TZI", a3 + 10);
  }
  return result;
}
