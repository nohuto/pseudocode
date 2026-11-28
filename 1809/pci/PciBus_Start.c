/*
 * XREFs of PciBus_Start @ 0x1C0037360
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C0001D4C (PciBus_ArmForWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciRootFilterStartResources @ 0x1C0036200 (PciRootFilterStartResources.c)
 *     PciRootSetCustomProperties @ 0x1C0036270 (PciRootSetCustomProperties.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0036A4C (ArbAddInaccessibleAllocationRange.c)
 *     PciBridgeStart @ 0x1C0036FD8 (PciBridgeStart.c)
 *     BusPowerRegisterPep @ 0x1C0037190 (BusPowerRegisterPep.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0037684 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0037754 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciProgramIoArbiter @ 0x1C003796C (PciProgramIoArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C0037AF0 (PciRangeListFromResourceList.c)
 *     PciCommitStateTransition @ 0x1C0037C6C (PciCommitStateTransition.c)
 *     PciInitializeArbiters @ 0x1C0037CE8 (PciInitializeArbiters.c)
 *     PciBeginStateTransition @ 0x1C0039B78 (PciBeginStateTransition.c)
 *     PciCancelStateTransition @ 0x1C005F2E4 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi
  __int64 v7; // r14
  __int64 v8; // rsi
  bool v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rdi
  void (__fastcall *v17)(_QWORD, __int64, __int64); // rax
  _DWORD *v18; // rsi
  __int64 v19; // rsi
  _DWORD *v20; // r14
  struct _RTL_RANGE_LIST *v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  bool v26; // zf
  int v27; // r9d
  int v28; // r9d
  int v29; // r8d
  __int64 v30; // r10
  unsigned int v31; // r8d
  __int64 v32; // rcx
  int v33; // edx
  __int64 v34; // r9
  __int64 v35; // rax

  result = PciBeginStateTransition(a3, 1LL);
  started = result;
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(a3 + 680) & 0x40) == 0 )
      started = BusPowerRegisterPep(a3);
    if ( started < 0 )
      goto LABEL_65;
    v9 = (*(_BYTE *)(a3 + 680) & 0x40) == 0;
    _InterlockedOr64((volatile signed __int64 *)(a3 + 680), 0x40uLL);
    v10 = *(_QWORD *)(a3 + 96);
    if ( v10 )
    {
      started = PciBridgeStart(v10, v7, v8);
      if ( started < 0 )
        goto LABEL_65;
      v13 = 6;
      v14 = *(_QWORD *)(a3 + 96);
      v15 = v14 + 520;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v16 = *(_QWORD *)(v14 + 672);
        if ( v16 )
        {
          if ( v14 && ((*(_DWORD *)v16 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v16 + 1360) )
            PciBus_ArmForWake(a3);
          if ( v9 )
          {
            v17 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v16 + 40);
            if ( v17 )
            {
              v18 = (_DWORD *)(v16 + 1084);
              v17(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 696LL), v16 + 1084, v16 + 1088);
              v12 = *(unsigned int *)(v16 + 1084);
              if ( *(_DWORD *)v16 == 5 )
              {
                if ( (_DWORD)v12 )
                {
                  v25 = ((unsigned __int64)(v12 & 0x3FF) << (5 * (((unsigned int)v12 >> 10) & 7))) + 1024;
                  v26 = !_BitScanReverse((unsigned int *)&v27, HIDWORD(v25));
                  if ( v26 )
                    _BitScanReverse((unsigned int *)&v28, v25);
                  else
                    v28 = v27 + 32;
                  v29 = v12 & 0xFFFFE3FF;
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
                  v31 = ((unsigned __int16)v29 ^ (unsigned __int16)v25) & 0x3FF ^ v29;
                  v32 = ((unsigned __int64)(HIWORD(v31) & 0x3FF) << (5 * ((v31 >> 26) & 7))) + 1024;
                  v26 = !_BitScanReverse((unsigned int *)&v33, HIDWORD(v32));
                  if ( v26 )
                    _BitScanReverse((unsigned int *)&v11, v32);
                  else
                    v11 = (unsigned int)(v33 + 32);
                  v12 = v31 & 0xE3FFFFFF;
                  if ( (int)v11 >= 10 )
                  {
                    v11 = ((int)v11 - 5) / 5u;
                    v34 = (unsigned int)v11;
                    do
                    {
                      v32 >>= 5;
                      v12 = ((unsigned int)v12 ^ ((_DWORD)v12 + 0x4000000)) & 0x1C000000 ^ (unsigned int)v12;
                      --v34;
                    }
                    while ( v34 );
                  }
                  *v18 = v12 ^ (v12 ^ ((_DWORD)v32 << 16)) & 0x3FF0000;
                }
                else
                {
                  *v18 = 0;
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
        goto LABEL_65;
      started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 88));
      if ( started < 0 )
        goto LABEL_65;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
      if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL);
        if ( *(_QWORD *)(v24 + 16) == *(_QWORD *)(v24 + 24) && !*(_BYTE *)(a3 + 244) && !*(_BYTE *)(a3 + 248) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v24 + 40), 1u, 0xFFu);
          v35 = *(_QWORD *)(a3 + 88);
          *(_DWORD *)(a3 + 248) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v35 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v13 = *(_DWORD *)(v7 + 16);
        v15 = v7 + 20;
      }
      else
      {
        v15 = 0LL;
        v13 = 0;
      }
    }
    if ( (*(_BYTE *)(a3 + 680) & 4) != 0 || (started = PciInitializeArbiters(a3, v11, v12), started >= 0) )
    {
      if ( !v15 )
        goto LABEL_35;
      v19 = *(_QWORD *)(a3 + 632);
      if ( v19 )
      {
        v20 = *(_DWORD **)(v19 + 312);
        if ( *v20 != 2 )
        {
          if ( *v20 == 1 )
          {
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v19 + 40));
            v19 = *(_QWORD *)(a3 + 632);
          }
          v21 = *(struct _RTL_RANGE_LIST **)(v19 + 40);
          started = PciRangeListFromResourceList(a3, v19, v15, v13, v21);
          if ( started >= 0 )
          {
            if ( *(_QWORD *)(a3 + 96) || (started = ArbAddInaccessibleAllocationRange(v19, v21), started >= 0) )
            {
              started = ArbAddMmConfigRangeAsBootReserved(v19, v21);
              if ( started >= 0 )
                started = PciInitializeMemoryOrderingLists(v19, v15, v13);
            }
          }
          if ( started < 0 )
            goto LABEL_65;
        }
        *v20 = 1;
      }
      v22 = *(_QWORD *)(a3 + 640);
      if ( !v22 )
      {
LABEL_35:
        PciCommitStateTransition(a3, 1LL);
        return 0LL;
      }
      v23 = *(_QWORD *)(v22 + 312);
      if ( v23 == 2 )
        goto LABEL_34;
      if ( v23 == 1 )
      {
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v22 + 40));
        v22 = *(_QWORD *)(a3 + 640);
      }
      started = PciProgramIoArbiter(a3, v22, v15, v13, *(PRTL_RANGE_LIST *)(v22 + 40));
      if ( started >= 0 )
      {
LABEL_34:
        *(_QWORD *)(*(_QWORD *)(a3 + 640) + 312LL) = 1LL;
        goto LABEL_35;
      }
    }
LABEL_65:
    PciCancelStateTransition(a3, 1LL);
    return (unsigned int)started;
  }
  return result;
}
