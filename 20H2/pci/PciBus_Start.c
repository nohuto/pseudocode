/*
 * XREFs of PciBus_Start @ 0x1C004CB70
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C0002A34 (PciBus_ArmForWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     PciCancelStateTransition @ 0x1C0043CF8 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0043E14 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0043EB0 (PciBeginStateTransition.c)
 *     PciInitializeArbiters @ 0x1C004CAA0 (PciInitializeArbiters.c)
 *     PciProgramMemoryArbiter @ 0x1C004CE94 (PciProgramMemoryArbiter.c)
 *     PciProgramIoArbiter @ 0x1C004D210 (PciProgramIoArbiter.c)
 *     BusPowerRegisterPep @ 0x1C004D4C8 (BusPowerRegisterPep.c)
 *     PciBridgeStart @ 0x1C004E1AC (PciBridgeStart.c)
 *     PciRootSetCustomProperties @ 0x1C0055DF8 (PciRootSetCustomProperties.c)
 *     PciRootFilterStartResources @ 0x1C00564B0 (PciRootFilterStartResources.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  unsigned int v11; // ebp
  __int64 v12; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // rdi
  void (__fastcall *v15)(_QWORD, __int64, __int64); // rax
  unsigned int *v16; // r14
  unsigned int v17; // r8d
  __int64 v18; // rdx
  _DWORD *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  ULONGLONG v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  bool v26; // zf
  int v27; // r9d
  int v28; // r9d
  unsigned int v29; // r8d
  __int64 v30; // r10
  unsigned int v31; // r8d
  __int64 v32; // rcx
  int v33; // edx
  int v34; // edx
  unsigned int v35; // r8d
  __int64 v36; // r9
  __int64 v37; // rax
  ULONGLONG Start; // [rsp+78h] [rbp+20h] BYREF

  Start = 0LL;
  result = PciBeginStateTransition(a3, 1LL);
  started = result;
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(a3 + 728) & 0x40) == 0 )
      started = BusPowerRegisterPep(a3);
    if ( started < 0 )
      goto LABEL_68;
    v9 = *(_DWORD *)(a3 + 728) & 0x40;
    _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x40uLL);
    v10 = *(_QWORD *)(a3 + 144);
    if ( v10 )
    {
      started = PciBridgeStart(v10, v7, v8);
      if ( started < 0 )
        goto LABEL_68;
      v11 = 6;
      v12 = *(_QWORD *)(a3 + 144);
      v13 = v12 + 776;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v14 = *(_QWORD *)(v12 + 928);
        if ( v14 )
        {
          if ( v12 && ((*(_DWORD *)v14 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v14 + 1744) )
            PciBus_ArmForWake(a3);
          if ( !v9 )
          {
            v15 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v14 + 40);
            if ( v15 )
            {
              v16 = (unsigned int *)(v14 + 1468);
              v15(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 952LL), v14 + 1468, v14 + 1472);
              v17 = *(_DWORD *)(v14 + 1468);
              if ( *(_DWORD *)v14 == 5 )
              {
                if ( v17 )
                {
                  v25 = ((unsigned __int64)(v17 & 0x3FF) << (5 * ((v17 >> 10) & 7))) + 1024;
                  v26 = !_BitScanReverse((unsigned int *)&v27, HIDWORD(v25));
                  if ( v26 )
                    _BitScanReverse((unsigned int *)&v28, v25);
                  else
                    v28 = v27 + 32;
                  v29 = v17 & 0xFFFFE3FF;
                  if ( v28 >= 10 )
                  {
                    v30 = (v28 - 5) / 5u;
                    do
                    {
                      v25 >>= 5;
                      v29 ^= ((unsigned __int16)v29 ^ (unsigned __int16)(v29 + 1024)) & 0x1C00;
                      --v30;
                    }
                    while ( v30 );
                  }
                  v31 = (v29 ^ v25) & 0x3FF ^ v29;
                  v32 = ((((unsigned __int64)v31 >> 16) & 0x3FF) << (5 * ((v31 >> 26) & 7))) + 1024;
                  v26 = !_BitScanReverse((unsigned int *)&v33, HIDWORD(v32));
                  if ( v26 )
                    _BitScanReverse((unsigned int *)&v34, v32);
                  else
                    v34 = v33 + 32;
                  v35 = v31 & 0xE3FFFFFF;
                  if ( v34 >= 10 )
                  {
                    v36 = (v34 - 5) / 5u;
                    do
                    {
                      v32 >>= 5;
                      v35 ^= (v35 ^ (v35 + 0x4000000)) & 0x1C000000;
                      --v36;
                    }
                    while ( v36 );
                  }
                  *v16 = v35 ^ (v35 ^ ((_DWORD)v32 << 16)) & 0x3FF0000;
                }
                else
                {
                  *v16 = 0;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      started = PciRootFilterStartResources(0LL, v7, v8);
      if ( started < 0 )
        goto LABEL_68;
      started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 136));
      if ( started < 0 )
        goto LABEL_68;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
      if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
        if ( *(_QWORD *)(v24 + 16) == *(_QWORD *)(v24 + 24) && !*(_BYTE *)(a3 + 292) && !*(_BYTE *)(a3 + 296) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v24 + 40), 1u, 0xFFu);
          v37 = *(_QWORD *)(a3 + 136);
          *(_DWORD *)(a3 + 296) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v37 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v13 = v7 + 20;
        v11 = *(_DWORD *)(v7 + 16);
      }
      else
      {
        v13 = 0LL;
        v11 = 0;
      }
    }
    if ( (*(_BYTE *)(a3 + 728) & 4) != 0 || (started = PciInitializeArbiters(a3), started >= 0) )
    {
      if ( !v13 )
      {
LABEL_38:
        started = 0;
        PciCommitStateTransition(a3, 1LL);
        return (unsigned int)started;
      }
      v18 = *(_QWORD *)(a3 + 680);
      if ( v18 )
      {
        v19 = *(_DWORD **)(v18 + 312);
        if ( *v19 != 2 )
        {
          if ( *v19 == 1 )
          {
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v18 + 40));
            v18 = *(_QWORD *)(a3 + 680);
          }
          started = PciProgramMemoryArbiter(a3, v18, v13, v11, *(_QWORD *)(v18 + 40));
          if ( started < 0 )
            goto LABEL_68;
        }
        *v19 = 1;
      }
      v20 = *(_QWORD *)(a3 + 688);
      if ( !v20 )
        goto LABEL_31;
      v21 = *(_QWORD *)(v20 + 312);
      if ( v21 == 2 )
        goto LABEL_30;
      if ( v21 == 1 )
      {
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v20 + 40));
        v20 = *(_QWORD *)(a3 + 688);
      }
      started = PciProgramIoArbiter(a3, v20, v13, v11, *(PRTL_RANGE_LIST *)(v20 + 40));
      if ( started >= 0 )
      {
LABEL_30:
        *(_QWORD *)(*(_QWORD *)(a3 + 688) + 312LL) = 1LL;
LABEL_31:
        v22 = v13 + 20LL * v11;
        while ( v13 < v22 )
        {
          if ( ((*(_BYTE *)v13 - 3) & 0xFB) == 0 && (*(_BYTE *)(v13 + 2) & 0x40) != 0 )
          {
            v23 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v13, &Start);
            if ( (*(_BYTE *)(v13 + 2) & 4) != 0 )
            {
              *(_QWORD *)(a3 + 712) = Start;
              *(_QWORD *)(a3 + 720) = v23;
            }
            else
            {
              *(_DWORD *)(a3 + 704) = Start;
              *(_DWORD *)(a3 + 708) = v23;
            }
          }
          v13 += 20LL;
        }
        goto LABEL_38;
      }
    }
LABEL_68:
    PciCancelStateTransition(a3, 1LL);
    return (unsigned int)started;
  }
  return result;
}
