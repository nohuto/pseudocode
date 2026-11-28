/*
 * XREFs of TcpRepartitionTimerWheels @ 0x1C01429D0
 * Callers:
 *     TcpRepartitionState @ 0x1C00B83F4 (TcpRepartitionState.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpRepartitionTimerWheels(unsigned __int16 a1)
{
  unsigned int LockArray_high; // ecx
  unsigned __int64 MicrosecondCount; // r14
  unsigned __int16 v4; // r12
  __int64 result; // rax
  unsigned __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rbx
  char v9; // bp
  __int64 i; // rax
  unsigned __int16 v11; // si
  unsigned int v12; // r13d
  int NextExpirationTimerWheelTick; // edx
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rdi
  char v17; // r13
  __int64 j; // rsi
  unsigned __int16 v19; // bp
  int v20; // edx
  __int64 v21; // r15
  __int64 v22; // r9
  __int64 v23; // rbx
  char v24; // bp
  __int64 k; // rax
  unsigned __int16 v26; // si
  unsigned int v27; // r13d
  int v28; // edx
  __int64 v29; // rsi
  __int64 v30; // rdi
  char v32; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+90h] [rbp+18h]
  __int64 v34; // [rsp+98h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v32 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = 0;
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  v6 = MicrosecondCount / 0x3E8;
  if ( a1 )
  {
    v7 = 0LL;
    v34 = 0LL;
    do
    {
      v8 = *(_QWORD *)((char *)PartitionTable + v7 + 24);
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v8) )
      {
        v9 = 0;
        RtlInitializeTimerWheelEnumeration(v8);
        for ( i = RtlEnumerateNextTimerWheelEntry(v8); ; i = RtlEnumerateNextTimerWheelEntry(v8) )
        {
          v15 = i;
          if ( !i )
            break;
          v11 = PartitionMask & *(_WORD *)(i - 944);
          if ( v11 != v4 )
          {
            v12 = *(_DWORD *)(i + 16);
            RtlCleanupTimerWheelEntry(v8, i, &v32);
            if ( v32 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v8);
              if ( !NextExpirationTimerWheelTick )
                v9 = 1;
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v7, NextExpirationTimerWheelTick);
            }
            v14 = 152LL * v11;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)((char *)PartitionTable + v14 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)((char *)PartitionTable + v14 + 24), (unsigned int)v6);
            v32 = RtlInitializeTimerWheelEntry(*(_QWORD *)((char *)PartitionTable + v14 + 24), v15, v12, 1LL);
            if ( v32 )
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v14, *(_DWORD *)(v15 + 16));
          }
        }
        RtlEndTimerWheelEnumeration(v8);
        if ( v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(v8) )
          RtlSuspendTimerWheel(v8);
      }
      v16 = v8 + 1592;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v8 + 1592) )
      {
        v17 = 0;
        RtlInitializeTimerWheelEnumeration(v8 + 1592);
        for ( j = RtlEnumerateNextTimerWheelEntry(v8 + 1592); j; j = RtlEnumerateNextTimerWheelEntry(v16) )
        {
          v19 = PartitionMask & *(_WORD *)(j - 112);
          if ( v19 != v4 )
          {
            v33 = *(_DWORD *)(j + 16);
            RtlCleanupTimerWheelEntry(v16, j, &v32);
            if ( v32 )
            {
              v20 = RtlGetNextExpirationTimerWheelTick(v16);
              if ( !v20 )
                v17 = 1;
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v7, v20);
            }
            v21 = 152LL * v19;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)((char *)PartitionTable + v21 + 24) + 1592LL) )
              RtlResumeTimerWheel(*(_QWORD *)((char *)PartitionTable + v21 + 24) + 1592LL, (unsigned int)v6);
            LOBYTE(v22) = 1;
            v32 = RtlInitializeTimerWheelEntry(*(_QWORD *)((char *)PartitionTable + v21 + 24) + 1592LL, j, v33, v22);
            if ( v32 )
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v21, *(_DWORD *)(j + 16));
            v7 = v34;
          }
        }
        RtlEndTimerWheelEnumeration(v16);
        if ( v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(v16) )
          RtlSuspendTimerWheel(v16);
      }
      v23 = v8 + 4720;
      result = RtlIsTimerWheelSuspended(v23);
      if ( !(_BYTE)result )
      {
        v24 = 0;
        RtlInitializeTimerWheelEnumeration(v23);
        for ( k = RtlEnumerateNextTimerWheelEntry(v23); ; k = RtlEnumerateNextTimerWheelEntry(v23) )
        {
          v30 = k;
          if ( !k )
            break;
          v26 = PartitionMask & *(_WORD *)(k - 144);
          if ( v26 != v4 )
          {
            v27 = *(_DWORD *)(k + 16);
            RtlCleanupTimerWheelEntry(v23, k, &v32);
            if ( v32 )
            {
              v28 = RtlGetNextExpirationTimerWheelTick(v23);
              if ( !v28 )
                v24 = 1;
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v7, v28);
            }
            v29 = 152LL * v26;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)((char *)PartitionTable + v29 + 24) + 4720LL) )
              RtlResumeTimerWheel(*(_QWORD *)((char *)PartitionTable + v29 + 24) + 4720LL, (unsigned int)v6);
            v32 = RtlInitializeTimerWheelEntry(*(_QWORD *)((char *)PartitionTable + v29 + 24) + 4720LL, v30, v27, 1LL);
            if ( v32 )
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v29, *(_DWORD *)(v30 + 16));
          }
        }
        result = RtlEndTimerWheelEnumeration(v23);
        if ( v24 )
        {
          result = RtlIsTimerWheelSuspended(v23);
          if ( !(_BYTE)result )
            result = RtlSuspendTimerWheel(v23);
        }
      }
      v7 += 152LL;
      ++v4;
      v34 = v7;
    }
    while ( v4 < a1 );
  }
  return result;
}
