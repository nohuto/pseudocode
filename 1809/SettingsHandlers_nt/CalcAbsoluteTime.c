/*
 * XREFs of CalcAbsoluteTime @ 0x18021F59C
 * Callers:
 *     GetTransitionInfo @ 0x180220A7C (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     GetDayOfWeek @ 0x18021FDE8 (GetDayOfWeek.c)
 *     GetDaysInMonth @ 0x18021FE48 (GetDaysInMonth.c)
 */

__int64 __fastcall CalcAbsoluteTime(WORD a1, SYSTEMTIME *a2, _FILETIME *a3)
{
  unsigned int v6; // edi
  SYSTEMTIME *v7; // rcx
  WORD wMonth; // bx
  int DaysInMonth; // r13d
  __int16 wDay; // dx
  unsigned __int16 v11; // r8
  unsigned __int16 v13; // [rsp+20h] [rbp-40h] BYREF
  _FILETIME FileTime; // [rsp+28h] [rbp-38h] BYREF
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-30h] BYREF
  SYSTEMTIME v16; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0;
  if ( a2->wYear )
  {
    v7 = a2;
  }
  else
  {
    if ( (unsigned __int16)(a1 - 1601) > 0x20CEu )
      return v6;
    wMonth = a2->wMonth;
    DaysInMonth = GetDaysInMonth(wMonth, a1);
    SystemTime.wDayOfWeek = 0;
    SystemTime.wMonth = wMonth;
    *(_QWORD *)&SystemTime.wHour = 0LL;
    SystemTime.wYear = a1;
    SystemTime.wDay = 1;
    if ( (unsigned int)(DaysInMonth - 1) > 0x1E
      || !SystemTimeToFileTime(&SystemTime, &FileTime)
      || !(unsigned int)GetDayOfWeek(&FileTime, &v13) )
    {
      return v6;
    }
    wDay = a2->wDay;
    v11 = (a2->wDayOfWeek - v13 + 7) % 7 + 1;
    if ( wDay == 5 && v11 > (unsigned int)(DaysInMonth - 28) )
      wDay = 4;
    v16 = *a2;
    v16.wYear = a1;
    v16.wDay = v11 + 7 * wDay - 7;
    v7 = &v16;
  }
  v6 = SystemTimeToFileTime(v7, a3);
  if ( v6 && *(_QWORD *)a3 / 0x2710uLL % 0x3E8 == 999 )
    *(_QWORD *)a3 += 10000LL;
  return v6;
}
