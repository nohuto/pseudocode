/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C015689C
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFormatCorruptLog @ 0x1C013F69C (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     NtfsStartCorruptLog @ 0x1C0156BC0 (NtfsStartCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0157660 (NtfsCalcCorruptLogSize.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  int CorruptLog; // ecx
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // al
  int v11; // ecx
  int v12; // ecx
  unsigned __int64 v14; // rbx
  __int64 v15; // rax
  char v16; // [rsp+40h] [rbp-58h]
  char v17; // [rsp+41h] [rbp-57h]
  int started; // [rsp+44h] [rbp-54h]
  unsigned int v19; // [rsp+48h] [rbp-50h]
  unsigned __int64 v20; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+58h] [rbp-40h]
  bool v22; // [rsp+B8h] [rbp+20h]

  v17 = 0;
  v16 = 0;
  v20 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7064;
  CorruptLog = NtfsCreateCorruptLog(a1, a2, a3, (*(_DWORD *)(a2 + 4) & 0x2000004) == 0);
  started = CorruptLog;
  if ( CorruptLog >= 0 )
  {
    v22 = CorruptLog == 0;
    if ( a3 )
      v8 = *(_QWORD *)(a2 + 168);
    else
      v8 = *(_QWORD *)(a2 + 176);
    v21 = v8;
    LOBYTE(v6) = a3;
    v19 = NtfsCalcCorruptLogSize(a2, v6);
    if ( !v22 )
      goto LABEL_7;
    while ( 1 )
    {
      started = NtfsFormatCorruptLog((__int64)a1, a2, a3);
      if ( started < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393754LL);
        goto LABEL_50;
      }
LABEL_7:
      LOBYTE(v9) = a3;
      started = NtfsStartCorruptLog(a1, a2, v9);
      if ( *(int *)(v20 + 28) < 0 )
        *(_DWORD *)(v20 + 28) = 0;
      if ( started < 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393772LL);
      if ( started == -1073739766 )
      {
        if ( *(int *)(v20 + 28) < 3 )
          *(_DWORD *)(v20 + 28) = 3;
        v17 = 1;
      }
      else
      {
        v10 = v16;
        if ( started == -1073739759 )
          v10 = 1;
        v16 = v10;
      }
      if ( v22
        || (*(_DWORD *)(a2 + 4) & 0x2000004) != 0
        || (started < 0 || *(_DWORD *)(v21 + 32) == v19 || *(_DWORD *)(v20 + 32) && v19)
        && ((unsigned int)(started + 1073739766) > 7 || (v11 = 137, !_bittest(&v11, started + 1073739766))) )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v20 + 28) < 7 )
          *(_DWORD *)(v20 + 28) = 7;
      }
      else
      {
        v22 = 1;
        NtfsResizeCorruptLog(a1, v21, v19);
        v12 = *(_DWORD *)(v20 + 28);
        if ( v12 < 1 )
        {
          *(_DWORD *)(v20 + 28) = 1;
          v12 = 1;
        }
        if ( v19 )
          goto LABEL_18;
        started = -1073739765;
        if ( v12 < 5 )
        {
          *(_DWORD *)(v20 + 28) = 5;
          v12 = 5;
        }
        if ( *(_DWORD *)(v20 + 32) )
        {
          started = -1073739764;
          if ( v12 < 6 )
            *(_DWORD *)(v20 + 28) = 6;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393883LL);
      }
      v22 = 0;
LABEL_18:
      if ( !v22 )
        goto LABEL_50;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)CorruptLog, 4393722LL);
LABEL_50:
  if ( started < 0 )
  {
    v14 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v15 = *(_QWORD *)(v14 + a2 + 176);
    if ( v15 )
    {
      NtfsDecrementCloseCounts((int)a1, v15, 0, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream((__int64)a1, *(_QWORD *)(v14 + a2 + 176), 1, 0);
      *(_QWORD *)(v14 + a2 + 176) = 0LL;
    }
    if ( *(int *)(v20 + 28) < 2 )
      *(_DWORD *)(v20 + 28) = 2;
  }
  else if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, 4393981LL);
    started = -1073739766;
    if ( v20 && *(int *)(v20 + 28) < 4 )
      *(_DWORD *)(v20 + 28) = 4;
  }
  else if ( v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393996LL);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
