/*
 * XREFs of NtfsRepairLogExpandMsgs @ 0x1C024B0D8
 * Callers:
 *     NtfsRepairPrepareEventLogData @ 0x1C024BD68 (NtfsRepairPrepareEventLogData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsRepairLogAddMsg @ 0x1C024A9B4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGetMsg @ 0x1C024B63C (NtfsRepairLogGetMsg.c)
 */

__int64 __fastcall NtfsRepairLogExpandMsgs(_DWORD *a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // r12
  char v7; // r13
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int Msg; // ebx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-F8h]
  __int64 v14; // [rsp+28h] [rbp-F0h]
  __int64 v15; // [rsp+30h] [rbp-E8h]
  __int64 v16; // [rsp+38h] [rbp-E0h]
  __int64 v17; // [rsp+40h] [rbp-D8h]
  __int64 v18; // [rsp+48h] [rbp-D0h]
  char v19; // [rsp+50h] [rbp-C8h]
  unsigned int v20; // [rsp+58h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-B8h]
  __int64 v22; // [rsp+68h] [rbp-B0h]
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp-A8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+80h] [rbp-98h]
  _QWORD v26[7]; // [rsp+88h] [rbp-90h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+C0h] [rbp-58h] BYREF

  v5 = a3;
  v26[3] = a1;
  v25 = a3;
  v26[5] = a4;
  v26[0] = 0LL;
  v20 = 0;
  v26[1] = 0LL;
  v7 = 0;
  v19 = 1;
  *a4 = 0;
  if ( a2 < 0x1800 )
    return 2147483653LL;
  v9 = a3 + 2 * ((unsigned __int64)(a2 - 4096) >> 1);
  v22 = v9;
  v10 = a2 - 5120;
  while ( 2 )
  {
    v21 = v10;
    while ( 1 )
    {
      do
      {
        LOBYTE(a3) = v7;
        Msg = NtfsRepairLogGetMsg((_DWORD)a1, (unsigned int)v26, a3, (_DWORD)a4, v9, v10, v5, (__int64)&v20);
        v9 = v22;
      }
      while ( Msg == 279 );
      if ( (Msg & 0x80000000) == 0 )
        goto LABEL_32;
      if ( Msg != -2147483622 || !v19 )
        break;
      SystemTime.QuadPart = 0LL;
      LocalTime.QuadPart = 0LL;
      TimeFields = 0LL;
      v19 = 0;
      v12 = a1[16];
      if ( v12 || a1[17] || a1[18] )
        NtfsRepairLogAddMsg((__int64)a1, 0x61C6u, L"!%d", (unsigned int)(v12 + a1[17] + a1[18]));
      SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
      ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      LODWORD(v18) = TimeFields.Milliseconds;
      LODWORD(v17) = TimeFields.Second;
      LODWORD(v16) = TimeFields.Minute;
      LODWORD(v15) = TimeFields.Hour;
      LODWORD(v14) = TimeFields.Day;
      LODWORD(v13) = TimeFields.Month;
      NtfsRepairLogAddMsg(
        (__int64)a1,
        0x61B1u,
        L"!%04d%02d%02d%02d%02d%02d%03d",
        (unsigned int)TimeFields.Year,
        v13,
        v14,
        v15,
        v16,
        v17,
        v18);
LABEL_14:
      v9 = v22;
    }
    if ( Msg == -2147483643 )
    {
      if ( !v7 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00947F0 + 2);
        v10 += 1024;
        v7 = 1;
        continue;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00947F0 + 3);
    }
    else if ( Msg != -2147483622 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0094800);
    }
    break;
  }
  if ( Msg == -2147483643 && v20 )
  {
LABEL_32:
    v20 -= 2;
    v10 -= v20;
    v21 = v10;
    v5 += v20;
    v25 = v5;
    *a4 += v20;
    goto LABEL_14;
  }
  if ( *a4 )
    *a4 += 2;
  if ( NtfsStatusDebugFlags && Msg < 0xFFFFFFED && Msg != -1073741802 && Msg + 2147483643 > 1 && Msg != -1073741608 )
    NtfsStatusTraceAndDebugInternal(0LL, Msg, 3027944LL);
  return Msg;
}
