/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C0148AA4
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFormatCorruptLog @ 0x1C012F9EC (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0147FDC (NtfsCalcCorruptLogSize.c)
 *     NtfsStartCorruptLog @ 0x1C01480C4 (NtfsStartCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int CorruptLog; // ecx
  __int64 v7; // rax
  char v8; // al
  int v9; // ecx
  int v10; // ecx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  char v14; // [rsp+78h] [rbp-58h]
  char v15; // [rsp+79h] [rbp-57h]
  int started; // [rsp+7Ch] [rbp-54h]
  unsigned int v17; // [rsp+80h] [rbp-50h]
  unsigned __int64 v18; // [rsp+88h] [rbp-48h]
  __int64 v19; // [rsp+90h] [rbp-40h]
  bool v20; // [rsp+F0h] [rbp+20h]

  v15 = 0;
  v14 = 0;
  v18 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 6784;
  CorruptLog = NtfsCreateCorruptLog(a1);
  started = CorruptLog;
  if ( CorruptLog >= 0 )
  {
    v20 = CorruptLog == 0;
    if ( a3 )
      v7 = *(_QWORD *)(a2 + 168);
    else
      v7 = *(_QWORD *)(a2 + 176);
    v19 = v7;
    v17 = NtfsCalcCorruptLogSize(a2, a3);
    if ( !v20 )
      goto LABEL_7;
    while ( 1 )
    {
      started = NtfsFormatCorruptLog(a1, a2, a3);
      if ( started < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393718LL);
        goto LABEL_50;
      }
LABEL_7:
      started = NtfsStartCorruptLog(a1, a2, a3);
      if ( *(int *)(v18 + 28) < 0 )
        *(_DWORD *)(v18 + 28) = 0;
      if ( started < 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393736LL);
      if ( started == -1073739766 )
      {
        if ( *(int *)(v18 + 28) < 3 )
          *(_DWORD *)(v18 + 28) = 3;
        v15 = 1;
      }
      else
      {
        v8 = v14;
        if ( started == -1073739759 )
          v8 = 1;
        v14 = v8;
      }
      if ( v20
        || (*(_DWORD *)(a2 + 4) & 0x2000004) != 0
        || (started < 0 || *(_DWORD *)(v19 + 32) == v17 || *(_DWORD *)(v18 + 32) && v17)
        && ((unsigned int)(started + 1073739766) > 7 || (v9 = 137, !_bittest(&v9, started + 1073739766))) )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v18 + 28) < 7 )
          *(_DWORD *)(v18 + 28) = 7;
      }
      else
      {
        v20 = 1;
        NtfsResizeCorruptLog(a1, v19, v17);
        v10 = *(_DWORD *)(v18 + 28);
        if ( v10 < 1 )
        {
          *(_DWORD *)(v18 + 28) = 1;
          v10 = 1;
        }
        if ( v17 )
          goto LABEL_18;
        started = -1073739765;
        if ( v10 < 5 )
        {
          *(_DWORD *)(v18 + 28) = 5;
          v10 = 5;
        }
        if ( *(_DWORD *)(v18 + 32) )
        {
          started = -1073739764;
          if ( v10 < 6 )
            *(_DWORD *)(v18 + 28) = 6;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393847LL);
      }
      v20 = 0;
LABEL_18:
      if ( !v20 )
        goto LABEL_50;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)CorruptLog, 4393686LL);
LABEL_50:
  if ( started < 0 )
  {
    v12 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v13 = *(_QWORD *)(v12 + a2 + 176);
    if ( v13 )
    {
      NtfsDecrementCloseCounts(a1, v13, 0, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(v12 + a2 + 176), 1, 0);
      *(_QWORD *)(v12 + a2 + 176) = 0LL;
    }
    if ( *(int *)(v18 + 28) < 2 )
      *(_DWORD *)(v18 + 28) = 2;
  }
  else if ( v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, 4393945LL);
    started = -1073739766;
    if ( v18 && *(int *)(v18 + 28) < 4 )
      *(_DWORD *)(v18 + 28) = 4;
  }
  else if ( v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393960LL);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
