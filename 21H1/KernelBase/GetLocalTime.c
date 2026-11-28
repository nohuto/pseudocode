/*
 * XREFs of GetLocalTime @ 0x180013B50
 * Callers:
 *     GetDateFormatInternal @ 0x18006EC94 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x180075E4C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180088F40 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x18008B0E0 (GetTimeFormatA.c)
 * Callees:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001190 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x180013C14 (LocalFileTimeToLocalSystemTimeInternal.c)
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
{
  int v2; // r9d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  signed __int32 v6[8]; // [rsp+0h] [rbp-30h] BYREF
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
  {
    v9 = MEMORY[0x7FFE0014];
    while ( 1 )
    {
      v8 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v8) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
    v5 = v9;
LABEL_7:
    v10 = v5 - v8;
    LocalFileTimeToLocalSystemTimeInternal(&v10, lpSystemTime, &v8);
    return;
  }
  while ( 1 )
  {
    v2 = MEMORY[0x7FFE025C];
    v8 = MEMORY[0x7FFE0020];
    v3 = MEMORY[0x7FFE03C8];
    v4 = MEMORY[0x7FFE03D0];
    v9 = MEMORY[0x7FFE0014];
    _InterlockedOr(v6, 0);
    if ( v2 == MEMORY[0x7FFE025C] && (v2 & 1) == 0 )
      break;
    _mm_pause();
  }
  v5 = v9;
  if ( !v3 && !v4 || v9 > v3 && v9 < v4 )
    goto LABEL_7;
  LocalFileTimeToLocalSystemTimeInternal(&v9, &UniversalTime, 0LL);
  SystemTimeToTzSpecificLocalTimeEx(0LL, &UniversalTime, lpSystemTime);
}
