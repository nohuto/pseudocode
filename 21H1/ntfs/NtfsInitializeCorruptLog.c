/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C0181948
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFormatCorruptLog @ 0x1C01722D8 (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C017A050 (NtfsResizeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C017E2AC (NtfsCreateCorruptLog.c)
 *     NtfsStartCorruptLog @ 0x1C0181D5C (NtfsStartCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C018278C (NtfsCalcCorruptLogSize.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  int CorruptLog; // ecx
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // r10
  int started; // eax
  int v12; // ebx
  char v13; // al
  int v14; // ecx
  __int64 v15; // r8
  int v16; // ecx
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  char v20; // [rsp+40h] [rbp-48h]
  char v21; // [rsp+41h] [rbp-47h]
  int v22; // [rsp+44h] [rbp-44h]
  unsigned int v23; // [rsp+44h] [rbp-44h]
  unsigned int v24; // [rsp+48h] [rbp-40h]
  unsigned __int64 v25; // [rsp+50h] [rbp-38h]
  __int64 v26; // [rsp+58h] [rbp-30h]
  char v28; // [rsp+A8h] [rbp+20h]

  v5 = a1;
  v21 = 0;
  v20 = 0;
  v25 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7184;
  CorruptLog = NtfsCreateCorruptLog(a1, (_QWORD *)a2, a3, (*(_DWORD *)(a2 + 4) & 0x2000004) == 0);
  if ( CorruptLog >= 0 )
  {
    v28 = CorruptLog == 0;
    if ( a3 )
      v8 = *(_QWORD *)(a2 + 176);
    else
      v8 = *(_QWORD *)(a2 + 184);
    v26 = v8;
    LOBYTE(v6) = a3;
    v24 = NtfsCalcCorruptLogSize(a2, v6);
    while ( 1 )
    {
      if ( v28 != v10 )
      {
        v22 = NtfsFormatCorruptLog(v5, a2, a3);
        if ( v22 < 0 )
        {
          v12 = v22;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v22 < 0xFFFFFFED
            && v22 != -1073741802
            && (unsigned int)(v22 + 2147483643) > 1
            && v22 != -1073741608 )
          {
            v15 = 4393752LL;
LABEL_33:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, v15);
          }
          goto LABEL_66;
        }
      }
      LOBYTE(v9) = a3;
      started = NtfsStartCorruptLog(v5, a2, v9);
      v12 = started;
      v10 = 0;
      if ( *(int *)(v25 + 28) < 0 )
        *(_DWORD *)(v25 + 28) = 0;
      if ( started < 0 )
      {
        v12 = started;
        if ( NtfsStatusDebugFlags )
        {
          if ( (unsigned int)started < 0xFFFFFFED
            && started != -1073741802
            && (unsigned int)(started + 2147483643) > 1
            && started != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393770LL);
            v10 = 0;
          }
        }
      }
      if ( v12 == -1073739766 )
      {
        if ( *(int *)(v25 + 28) < 3 )
          *(_DWORD *)(v25 + 28) = 3;
        v21 = 1;
      }
      else
      {
        v13 = v20;
        if ( v12 == -1073739759 )
          v13 = 1;
        v20 = v13;
      }
      if ( v28 || (*(_DWORD *)(a2 + 4) & 0x2000004) != 0 )
        break;
      if ( v12 < 0 || *(_DWORD *)(v26 + 32) == v24 || *(_DWORD *)(v25 + 32) && v24 )
      {
        if ( (unsigned int)(v12 + 1073739766) > 7 )
          break;
        v14 = 137;
        if ( !_bittest(&v14, v12 + 1073739766) )
          break;
      }
      v28 = 1;
      NtfsResizeCorruptLog(a1, v26, v24);
      v16 = *(_DWORD *)(v25 + 28);
      if ( v16 < 1 )
      {
        *(_DWORD *)(v25 + 28) = 1;
        v16 = 1;
      }
      v10 = 0;
      if ( !v24 )
      {
        v23 = -1073739765;
        if ( v16 < 5 )
        {
          *(_DWORD *)(v25 + 28) = 5;
          v16 = 5;
        }
        if ( *(_DWORD *)(v25 + 32) )
        {
          v23 = -1073739764;
          if ( v16 < 6 )
            *(_DWORD *)(v25 + 28) = 6;
        }
        v12 = v23;
        if ( NtfsStatusDebugFlags && v23 - 298 > 1 && v23 + 2147483643 > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v23, 4393881LL);
          v10 = 0;
        }
LABEL_18:
        v28 = 0;
      }
      if ( !v28 )
        goto LABEL_66;
      v5 = a1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && v12 == -1073739766 && *(int *)(v25 + 28) < 7 )
      *(_DWORD *)(v25 + 28) = 7;
    goto LABEL_18;
  }
  v12 = CorruptLog;
  if ( NtfsStatusDebugFlags
    && (unsigned int)CorruptLog < 0xFFFFFFED
    && CorruptLog != -1073741802
    && (unsigned int)(CorruptLog + 2147483643) > 1
    && CorruptLog != -1073741608 )
  {
    v15 = 4393720LL;
    goto LABEL_33;
  }
LABEL_66:
  if ( v12 < 0 )
  {
    v18 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v19 = *(_QWORD *)(v18 + a2 + 184);
    if ( v19 )
    {
      NtfsDecrementCloseCounts(a1, v19, 0LL, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(v18 + a2 + 184), 1, 0);
      *(_QWORD *)(v18 + a2 + 184) = 0LL;
    }
    if ( *(int *)(v25 + 28) < 2 )
      *(_DWORD *)(v25 + 28) = 2;
  }
  else if ( v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, 4393979LL);
    v12 = -1073739766;
    if ( v25 && *(int *)(v25 + 28) < 4 )
      *(_DWORD *)(v25 + 28) = 4;
  }
  else if ( v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393994LL);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)v12;
}
