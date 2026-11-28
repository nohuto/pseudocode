/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0031530
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0031388 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppResetMulticastTimer @ 0x1C0089D9C (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C01671BC (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C01676BC (IppUnmarkAllMulticastSourcesForQuery.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // rbp
  unsigned int v6; // esi
  unsigned __int64 v11; // r15
  __int64 result; // rax
  unsigned __int32 v13; // ecx
  int v14; // ett
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // r8
  __int64 v20; // rbp
  __int64 v21; // rsi
  __int64 v22; // r14
  unsigned __int64 v23; // r12
  __int64 v24; // r8
  int v25; // ecx
  unsigned int v26; // ebx
  unsigned int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // ecx
  _QWORD *v31; // rdx

  v5 = *(_DWORD **)(a1 + 8);
  v6 = 0;
  v11 = 2 * (unsigned __int64)a5 / 0x3E8;
  if ( !(_DWORD)v11 )
    LODWORD(v11) = a5 != 0;
  if ( *(_DWORD *)(a1 + 120) || (result = a1 + 104, *(_QWORD *)result != result) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)result )
    {
      do
      {
        v13 = 1664525 * IppRandomValue + 1013904223;
        v14 = IppRandomValue;
      }
      while ( v14 != _InterlockedCompareExchange(&IppRandomValue, v13, IppRandomValue) );
      v15 = (a5 * (unsigned __int64)v13) >> 32;
      v16 = 2 * v15 / 0x3E8;
      if ( !(_DWORD)v16 )
        LODWORD(v16) = v15 != 0;
      v17 = (MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL) >> 64;
      v18 = v5[188];
      v19 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      if ( v18 == 3 )
      {
        if ( *(_QWORD *)(a1 + 160) == a1 + 160 )
          goto LABEL_35;
        v17 = (v19 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        result = 0LL;
        v19 /= 0x1F4uLL;
        v27 = *(_DWORD *)(a1 + 180) - v19;
        if ( v27 <= 0x7FFFFFFF )
          result = v27;
        if ( (unsigned int)result >= (unsigned int)v16 )
        {
LABEL_35:
          if ( a2 )
          {
            return IppResetMulticastTimer(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL), (int)a1 + 160, a1, v16, v16, 0);
          }
          else
          {
            if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) )
              v6 = IppMarkMulticastSourcesForQuery(a1, a3, a4);
            else
              IppUnmarkAllMulticastSourcesForQuery(a1, v17, v19);
            if ( v6 == -1073741670 )
              IppUnmarkAllMulticastSourcesForQuery(a1, v28, v29);
            result = 0LL;
            if ( v6 != -1073741670 )
              result = v6;
            if ( (int)result >= 0 )
              return IppResetMulticastTimer(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL), (int)a1 + 184, a1, v16, v16, 0);
          }
        }
      }
      else
      {
        if ( !*(_DWORD *)(a1 + 128) )
        {
          *(_DWORD *)(a1 + 128) = 1;
          v18 = v5[188];
        }
        v20 = *(_QWORD *)(a1 + 8);
        v21 = a1 + 136;
        if ( v18 != 2 )
          return IppResetMulticastTimer(*(_QWORD *)(v20 + 720), (int)a1 + 136, a1, v16, v16, 1);
        v22 = *(_QWORD *)(v20 + 720);
        v23 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_QWORD *)v21 == v21 )
        {
          v24 = *(_QWORD *)(a1 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v24
                                            + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
        }
        else
        {
          result = 0LL;
          v30 = *(_DWORD *)(a1 + 156) - v23;
          if ( v30 <= 0x7FFFFFFF )
            result = v30;
          if ( (unsigned int)result <= (unsigned int)v11 )
            return result;
          TtStopTimer(*(_QWORD *)(v20 + 720), a1 + 136);
        }
        if ( !(_DWORD)v16 && (*(_BYTE *)(v20 + 402) & 4) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v20 + 144), 1u);
          IoQueueWorkItem(*(PIO_WORKITEM *)(v20 + 744), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v20);
          *(_BYTE *)(v20 + 402) |= 4u;
        }
        v25 = *(_DWORD *)(a1 + 152);
        v26 = v23 + v16;
        if ( !((_DWORD)v23 + (_DWORD)v16) )
          v26 = 1;
        result = v26;
        if ( !v26 )
          result = 1LL;
        *(_DWORD *)(v21 + 20) = result;
        if ( v25 && (int)result - v25 >= 0 )
        {
LABEL_28:
          v26 = 0;
LABEL_25:
          if ( v26 )
            return IppTimerUpdateNextExpirationTick((unsigned int)v23, v26);
          return result;
        }
        if ( (_DWORD)v16 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v22) )
            RtlResumeTimerWheel(v22, (unsigned int)v23);
          result = RtlIndicateTimerWheelEntryTimerStart(v22, v21);
          if ( (_BYTE)result )
            goto LABEL_25;
          goto LABEL_28;
        }
        *(_DWORD *)(v21 + 16) = 0;
        result = v22
               + 8
               * ((unsigned __int16)(*(_WORD *)(v22 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v22 + 24) + 1) + 7);
        v31 = *(_QWORD **)(result + 8);
        if ( *v31 != result )
          __fastfail(3u);
        *(_QWORD *)v21 = result;
        *(_QWORD *)(v21 + 8) = v31;
        *v31 = v21;
        *(_QWORD *)(result + 8) = v21;
      }
    }
  }
  return result;
}
