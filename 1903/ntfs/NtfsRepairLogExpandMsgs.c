/*
 * XREFs of NtfsRepairLogExpandMsgs @ 0x1C0222A60
 * Callers:
 *     NtfsRepairPrepareEventLogData @ 0x1C02236D4 (NtfsRepairPrepareEventLogData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGetMsg @ 0x1C0222F78 (NtfsRepairLogGetMsg.c)
 */

__int64 __fastcall NtfsRepairLogExpandMsgs(_DWORD *a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // r12
  char v7; // r13
  __int64 v9; // rax
  int v10; // esi
  int Msg; // edi
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-E8h]
  __int64 v14; // [rsp+28h] [rbp-E0h]
  __int64 v15; // [rsp+30h] [rbp-D8h]
  PULONG v16; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+40h] [rbp-C8h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  char v19; // [rsp+50h] [rbp-B8h]
  ULONG v20; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h]
  _QWORD v26[6]; // [rsp+88h] [rbp-80h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+B8h] [rbp-50h] BYREF

  v5 = a3;
  v26[1] = a1;
  v25 = a3;
  v26[3] = a4;
  v26[0] = 0LL;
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
        Msg = NtfsRepairLogGetMsg((int)a1, (int)v26, a3, (int)a4, v9, v10, v5, &v20);
        v9 = v22;
      }
      while ( Msg == 279 );
      if ( Msg >= 0 )
        goto LABEL_28;
      if ( Msg != -2147483622 || !v19 )
        break;
      SystemTime.QuadPart = 0LL;
      LocalTime.QuadPart = 0LL;
      *(_QWORD *)&TimeFields.Year = 0LL;
      *(_QWORD *)&TimeFields.Minute = 0LL;
      v19 = 0;
      v12 = a1[16];
      if ( v12 || a1[17] || a1[18] )
        NtfsRepairLogAddMsg((__int64)a1, 25030, L"!%d", (unsigned int)(v12 + a1[17] + a1[18]));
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
        25009,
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
        _InterlockedIncrement((_DWORD *)&xmmword_1C008E830 + 2);
        v10 += 1024;
        v7 = 1;
        continue;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C008E830 + 3);
    }
    else if ( Msg != -2147483622 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008E840);
    }
    break;
  }
  if ( Msg == -2147483643 && v20 )
  {
LABEL_28:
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
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Msg, 3027903LL);
  return (unsigned int)Msg;
}
