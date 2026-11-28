/*
 * XREFs of sub_1800E990C @ 0x1800E990C
 * Callers:
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BECA8 @ 0x1801BECA8 (sub_1801BECA8.c)
 */

__int64 __fastcall sub_1800E990C(LPSYSTEMTIME lpUniversalTime, __int16 a2, __int16 a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r8d
  const TIME_ZONE_INFORMATION *v8; // rax
  BOOL v9; // eax
  const TIME_ZONE_INFORMATION *v10; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v12[176]; // [rsp+30h] [rbp-C8h] BYREF

  v3 = 0;
  v4 = a2 & 0xFF00;
  v5 = a3 & 0xFF00;
  if ( v4 == 256 )
  {
    if ( v5 != 512 )
      return v3;
    UniversalTime = *lpUniversalTime;
    v8 = (const TIME_ZONE_INFORMATION *)sub_1801BECA8(lpUniversalTime, UniversalTime.wYear, v12);
    v9 = SystemTimeToTzSpecificLocalTime(v8, &UniversalTime, lpUniversalTime);
  }
  else
  {
    if ( v4 != 512 || v5 != 256 )
      return v3;
    UniversalTime = *lpUniversalTime;
    v10 = (const TIME_ZONE_INFORMATION *)sub_1801BECA8(lpUniversalTime, UniversalTime.wYear, v12);
    v9 = TzSpecificLocalTimeToSystemTime(v10, &UniversalTime, lpUniversalTime);
  }
  if ( !v9 )
    return (unsigned int)sub_180036360();
  return v3;
}
