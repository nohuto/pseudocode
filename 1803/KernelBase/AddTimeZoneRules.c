/*
 * XREFs of AddTimeZoneRules @ 0x180003928
 * Callers:
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180003800 (TzSpecificLocalTimeToSystemTimeEx.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800E7310 (SystemTimeToTzSpecificLocalTimeEx.c)
 * Callees:
 *     AddTimeZoneRule @ 0x180003AA8 (AddTimeZoneRule.c)
 *     RtlpGetLastBias @ 0x180003B5C (RtlpGetLastBias.c)
 *     GetCutOverTime @ 0x1800199E0 (GetCutOverTime.c)
 *     SystemTimeToFileTime @ 0x18001C860 (SystemTimeToFileTime.c)
 */

__int64 __fastcall AddTimeZoneRules(__int64 a1, __int64 a2, WORD a3, unsigned int a4)
{
  unsigned int v5; // r14d
  unsigned int v7; // r15d
  unsigned int LastBias; // r12d
  __int64 QuadPart; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  LARGE_INTEGER *v14; // r8
  __int64 v15; // r9
  struct _FILETIME *p_FileTime; // r8
  LARGE_INTEGER v18; // [rsp+30h] [rbp-30h] BYREF
  struct _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  struct _FILETIME v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  SYSTEMTIME SystemTime; // [rsp+50h] [rbp-10h] BYREF
  LARGE_INTEGER v23; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 84);
  v7 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 168);
  SystemTime.wDayOfWeek = 0;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  SystemTime.wMonth = 1;
  SystemTime.wDay = 1;
  SystemTime.wYear = a3 + 1;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  LastBias = RtlpGetLastBias(a2);
  v21 = *(_QWORD *)&FileTime + 10000000LL * (int)(60 * LastBias);
  if ( *(_WORD *)(a2 + 70) && *(_WORD *)(a2 + 154) )
  {
    SystemTime.wYear = a3;
    SystemTimeToFileTime(&SystemTime, &v20);
    if ( !(unsigned int)GetCutOverTime(
                          (PTIME_FIELDS)(a2 + 68),
                          (PTIME_FIELDS)(a2 + 152),
                          (PLARGE_INTEGER)&v20,
                          &v23,
                          &v18) )
      return 0LL;
    if ( a4 )
    {
      v12 = 10000000LL * (int)(60 * v7) + v23.QuadPart;
      v23.QuadPart = v12;
      QuadPart = 10000000LL * (int)(60 * v5) + v18.QuadPart;
      v18.QuadPart = QuadPart;
    }
    else
    {
      QuadPart = v18.QuadPart;
      v12 = v23.QuadPart;
    }
    if ( *(_WORD *)(a2 + 70) == 1 && *(_WORD *)(a2 + 72) == 1 && !*(_WORD *)(a2 + 74) && !*(_WORD *)(a2 + 76) )
    {
      v12 &= -(__int64)(*(_WORD *)(a2 + 78) != 0);
      v23.QuadPart = v12;
    }
    if ( *(_WORD *)(a2 + 154) == 1 && *(_WORD *)(a2 + 156) == 1 && !*(_WORD *)(a2 + 158) && !*(_WORD *)(a2 + 160) )
    {
      QuadPart &= -(__int64)(*(_WORD *)(a2 + 162) != 0);
      v18.QuadPart = QuadPart;
    }
    if ( QuadPart >= v12 )
    {
      AddTimeZoneRule(a1, v7, &v23, a4);
      v13 = v5;
      v14 = &v18;
    }
    else
    {
      AddTimeZoneRule(a1, v5, &v18, a4);
      v13 = v7;
      v14 = &v23;
    }
    AddTimeZoneRule(a1, v13, v14, a4);
  }
  if ( a4 )
  {
    v15 = a4;
    p_FileTime = (struct _FILETIME *)&v21;
  }
  else
  {
    v15 = 0LL;
    p_FileTime = &FileTime;
  }
  AddTimeZoneRule(a1, LastBias, p_FileTime, v15);
  return 1LL;
}
