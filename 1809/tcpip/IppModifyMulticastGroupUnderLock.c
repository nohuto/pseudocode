/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C00A09E4
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C00A06E8 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C00A0888 (IppCreateMulticastSessionStateComplete.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00DD9F0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C01A8AB0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C006EAB0 (TtStartTimerEx.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppMulticastTraceEx @ 0x1C009F144 (IppMulticastTraceEx.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C00A0CB4 (IppAddSourcesToMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C00A0D1C (IppMulticastTrace.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppCancelMulticastTimer @ 0x1C018FEA4 (IppCancelMulticastTimer.c)
 *     IppFindLocalMulticastSource @ 0x1C018FECC (IppFindLocalMulticastSource.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  char v9; // di
  __int64 v13; // r15
  __int64 result; // rax
  __int64 v15; // r9
  int v16; // eax
  int v17; // eax
  bool v18; // zf
  __int64 v19; // rcx
  _QWORD *v20; // r15
  unsigned int v21; // edi
  __int64 v22; // r13
  unsigned int v23; // r12d
  int v24; // r8d
  __int64 **v25; // rdi
  __int64 **v26; // rcx
  char v27; // al
  int v28; // ecx
  __int64 v29; // r14
  __int64 v30; // rdi
  unsigned __int64 v31; // rsi
  unsigned int started; // eax
  int v33; // eax
  __int64 *v34; // rcx
  __int64 v35; // rcx
  _QWORD *v36; // rdx
  __int64 LocalMulticastSource; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 **v40; // rdx
  char v41; // al
  __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // rsi
  __int64 **v45; // rax
  char v46; // [rsp+30h] [rbp-48h]
  char v47; // [rsp+31h] [rbp-47h]
  __int64 v48; // [rsp+38h] [rbp-40h]
  char v49; // [rsp+80h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v49 = 0;
  v13 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  v48 = v13;
  if ( *(_DWORD *)(v13 + 19688) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v13 + 272))(**(_QWORD **)(a1 + 16)) )
  {
    IppMulticastTrace(5LL, "Not modifying group state", v13, a1);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v47 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
    v47 = 1;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      v16 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v17 = v16 - 1;
        v18 = v17 == 0;
      }
      else
      {
        v17 = v16 + 1;
        v18 = v17 == 1;
      }
      *(_DWORD *)(a1 + 120) = v17;
      if ( v18 && *(_DWORD *)(v8 + 752) == 3 )
      {
        v19 = *(_QWORD *)(a1 + 8);
        v9 = 1;
        v49 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v19 + 768);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v19 + 768);
      }
    }
    LOBYTE(v15) = v9;
    v46 = v9;
    v20 = 0LL;
    v21 = 0;
    v22 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
    v23 = *(unsigned __int16 *)(*(_QWORD *)(v22 + 16) + 6LL);
    if ( a3 )
    {
      v35 = a1 + 104;
      do
      {
        if ( a4 )
        {
          v36 = (_QWORD *)(a4 + v23 * v21);
        }
        else
        {
          v36 = v20 + 2;
          v20 = (_QWORD *)*v20;
        }
        LocalMulticastSource = IppFindLocalMulticastSource(v35, v36, v23, v15);
        if ( a2 )
          --*(_DWORD *)(LocalMulticastSource + 20);
        else
          --*(_DWORD *)(LocalMulticastSource + 16);
        if ( v49
          && !*(_DWORD *)(LocalMulticastSource + 16)
          && !*(_DWORD *)(LocalMulticastSource + 20)
          && !*(_DWORD *)(LocalMulticastSource + 24)
          && !*(_BYTE *)(LocalMulticastSource + 28) )
        {
          v38 = *(_QWORD *)LocalMulticastSource;
          if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
            || (v39 = *(_QWORD **)(LocalMulticastSource + 8), *v39 != LocalMulticastSource) )
          {
LABEL_76:
            __fastfail(3u);
          }
          *v39 = v38;
          *(_QWORD *)(v38 + 8) = v39;
          ExFreePoolWithTag((PVOID)LocalMulticastSource, 0);
        }
        ++v21;
        v35 = a1 + 104;
      }
      while ( v21 < a3 );
      IppMulticastTraceEx(v35, (__int64)"Removed sources from multicast group", (__int64)"Count", (char *)v22, a1, a3);
      LOBYTE(v15) = v46;
    }
    v24 = *(_DWORD *)(a1 + 120);
    v25 = (__int64 **)(a1 + 104);
    v26 = *(__int64 ***)(a1 + 104);
    if ( v26 == (__int64 **)(a1 + 104) )
    {
LABEL_14:
      if ( !(_BYTE)v15 )
      {
        v34 = *v25;
        if ( *v25 != (__int64 *)v25 )
        {
          do
          {
            v44 = *v34;
            if ( !*((_DWORD *)v34 + 4) && !*((_DWORD *)v34 + 5) && !*((_DWORD *)v34 + 6) && !*((_BYTE *)v34 + 28) )
            {
              if ( *(__int64 **)(v44 + 8) != v34 )
                goto LABEL_76;
              v45 = (__int64 **)v34[1];
              if ( *v45 != v34 )
                goto LABEL_76;
              *v45 = (__int64 *)v44;
              *(_QWORD *)(v44 + 8) = v45;
              ExFreePoolWithTag(v34, 0);
            }
            v34 = (__int64 *)v44;
          }
          while ( (__int64 **)v44 != v25 );
        }
      }
      if ( *(_DWORD *)(a1 + 120) || (v27 = 0, *v25 != (__int64 *)v25) )
        v27 = 1;
      v28 = *(_DWORD *)(v8 + 752);
      if ( v28 != 3 && v47 != v27 )
      {
        if ( v27 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 768) - 1;
          goto LABEL_19;
        }
        if ( v28 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_19:
          if ( (*(_BYTE *)(v8 + 400) & 1) == 0 )
          {
            IppMulticastTrace(4LL, "State of multicast group changed: Scheduling timer to send a report", v48, a1);
            v29 = *(_QWORD *)(v8 + 720);
            v30 = *(_QWORD *)(a1 + 8);
            v31 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_QWORD *)(a1 + 136) == a1 + 136 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
            }
            else
            {
              v33 = 0;
              if ( (unsigned int)(*(_DWORD *)(a1 + 156) - v31) <= 0x7FFFFFFF )
                v33 = *(_DWORD *)(a1 + 156) - v31;
              if ( !v33 )
                return 0LL;
              TtStopTimer(v29, a1 + 136);
            }
            if ( (*(_BYTE *)(v30 + 402) & 4) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v30 + 144));
              IoQueueWorkItem(*(PIO_WORKITEM *)(v30 + 744), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v30);
              *(_BYTE *)(v30 + 402) |= 4u;
            }
            started = TtStartTimerEx(v29, a1 + 136, v31, 0);
            if ( started )
              IppTimerUpdateNextExpirationTick(v31, started);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1);
      }
      if ( v49 != 1 )
        return 0LL;
      goto LABEL_19;
    }
    while ( 1 )
    {
      v40 = (__int64 **)*v26;
      if ( *((_DWORD *)v26 + 4) || *((_DWORD *)v26 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !v24 )
        {
LABEL_58:
          v41 = 1;
          goto LABEL_59;
        }
      }
      else if ( v24 )
      {
        goto LABEL_58;
      }
      v41 = 0;
LABEL_59:
      if ( v41 != *((_BYTE *)v26 + 29) )
      {
        *((_BYTE *)v26 + 29) = v41;
        v42 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v42 + 752) == 3 )
        {
          v43 = *(_DWORD *)(v42 + 768);
          if ( *(_DWORD *)(a1 + 124) < v43 )
          {
            *((_DWORD *)v26 + 6) = v43;
            v49 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 768LL);
          }
        }
      }
      v26 = v40;
      if ( v40 == v25 )
        goto LABEL_14;
    }
  }
  return result;
}
