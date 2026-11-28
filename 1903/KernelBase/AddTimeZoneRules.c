/*
 * XREFs of AddTimeZoneRules @ 0x18000190C
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001660 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800FBE40 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     AddTimeZoneRule @ 0x180001AD4 (AddTimeZoneRule.c)
 *     RtlpGetLastBias @ 0x180001B28 (RtlpGetLastBias.c)
 *     GetCutOverTime @ 0x180019CC4 (GetCutOverTime.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180019F34 (LocalSystemTimeToLocalFileTimeInternal.c)
 */

__int64 __fastcall AddTimeZoneRules(__int64 a1, __int64 a2, __int16 a3, unsigned int a4)
{
  unsigned int v5; // r12d
  unsigned int v7; // r13d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int16 v12; // r9
  unsigned int LastBias; // r14d
  __int64 v14; // rcx
  __int64 QuadPart; // rax
  LARGE_INTEGER *p_SystemTime; // r8
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 *v19; // r8
  LARGE_INTEGER v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  __int16 v25; // [rsp+50h] [rbp-10h] BYREF
  int v26; // [rsp+52h] [rbp-Eh]
  __int16 v27; // [rsp+56h] [rbp-Ah]
  __int64 v28; // [rsp+58h] [rbp-8h]
  LARGE_INTEGER SystemTime; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 84);
  v7 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 168);
  v28 = 0LL;
  v26 = 1;
  v27 = 1;
  v25 = a3 + 1;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v25, &v22, 0LL) )
    return 0LL;
  LastBias = RtlpGetLastBias(a2, v10, v11, 0LL);
  v24 = v22 + 10000000LL * (int)(60 * LastBias);
  if ( *(_WORD *)(a2 + 70) != v12 && *(_WORD *)(a2 + 154) != v12 )
  {
    v25 = a3;
    if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v25, &CurrentTime, 0LL)
      && (unsigned int)GetCutOverTime(
                         (PTIME_FIELDS)(a2 + 68),
                         (PTIME_FIELDS)(a2 + 152),
                         &CurrentTime,
                         &SystemTime,
                         &v21) )
    {
      if ( a4 )
      {
        v14 = 10000000LL * (int)(60 * v7) + SystemTime.QuadPart;
        SystemTime.QuadPart = v14;
        QuadPart = 10000000LL * (int)(60 * v5) + v21.QuadPart;
        v21.QuadPart = QuadPart;
      }
      else
      {
        QuadPart = v21.QuadPart;
        v14 = SystemTime.QuadPart;
      }
      if ( *(_WORD *)(a2 + 70) == 1 && *(_WORD *)(a2 + 72) == 1 && !*(_WORD *)(a2 + 74) && !*(_WORD *)(a2 + 76) )
      {
        v14 &= -(__int64)(*(_WORD *)(a2 + 78) != 0);
        SystemTime.QuadPart = v14;
      }
      if ( *(_WORD *)(a2 + 154) == 1 && *(_WORD *)(a2 + 156) == 1 && !*(_WORD *)(a2 + 158) && !*(_WORD *)(a2 + 160) )
      {
        QuadPart &= -(__int64)(*(_WORD *)(a2 + 162) != 0);
        v21.QuadPart = QuadPart;
      }
      if ( QuadPart >= v14 )
      {
        AddTimeZoneRule(a1, v7, &SystemTime, a4);
        p_SystemTime = &v21;
        v17 = v5;
      }
      else
      {
        AddTimeZoneRule(a1, v5, &v21, a4);
        p_SystemTime = &SystemTime;
        v17 = v7;
      }
      AddTimeZoneRule(a1, v17, p_SystemTime, a4);
      goto LABEL_13;
    }
    return 0LL;
  }
LABEL_13:
  if ( a4 )
  {
    v18 = a4;
    v19 = &v24;
  }
  else
  {
    v18 = 0LL;
    v19 = &v22;
  }
  AddTimeZoneRule(a1, LastBias, v19, v18);
  return 1LL;
}
