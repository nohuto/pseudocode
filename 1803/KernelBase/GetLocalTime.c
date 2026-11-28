/*
 * XREFs of GetLocalTime @ 0x180019F40
 * Callers:
 *     GetDateFormatInternal @ 0x180060F30 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18006B480 (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180075130 (GetDateFormatA.c)
 *     GetCurrentJaEraIndex @ 0x18007D570 (GetCurrentJaEraIndex.c)
 *     GetTimeFormatA @ 0x1800B6A50 (GetTimeFormatA.c)
 * Callees:
 *     FileTimeToSystemTime @ 0x18001A010 (FileTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800E7310 (SystemTimeToTzSpecificLocalTimeEx.c)
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
{
  int v2; // r9d
  __int64 v3; // rcx
  __int64 v4; // rax
  FILETIME v5; // rdx
  signed __int32 v6[8]; // [rsp+0h] [rbp-48h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h]
  FILETIME v9; // [rsp+60h] [rbp+18h] BYREF
  FILETIME FileTime; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2864) != -1 )
  {
    v9 = (FILETIME)MEMORY[0x7FFE0014];
    while ( 1 )
    {
      v8 = *(_QWORD *)(BaseStaticServerData + 2852);
      if ( HIDWORD(v8) == *(_DWORD *)(BaseStaticServerData + 2860) )
        break;
      _mm_pause();
    }
    v5 = v9;
LABEL_7:
    FileTime = (FILETIME)(*(_QWORD *)&v5 - v8);
    FileTimeToSystemTime(&FileTime, lpSystemTime);
    return;
  }
  while ( 1 )
  {
    v2 = MEMORY[0x7FFE025C];
    v3 = MEMORY[0x7FFE03C8];
    v8 = MEMORY[0x7FFE0020];
    v4 = MEMORY[0x7FFE03D0];
    v9 = (FILETIME)MEMORY[0x7FFE0014];
    _InterlockedOr(v6, 0);
    if ( v2 == MEMORY[0x7FFE025C] && (v2 & 1) == 0 )
      break;
    _mm_pause();
  }
  v5 = v9;
  if ( !v3 && !v4 || *(_QWORD *)&v9 > v3 && *(_QWORD *)&v9 < v4 )
    goto LABEL_7;
  FileTimeToSystemTime(&v9, &SystemTime);
  SystemTimeToTzSpecificLocalTimeEx(0LL, &SystemTime, lpSystemTime);
}
