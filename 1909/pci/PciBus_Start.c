/*
 * XREFs of PciBus_Start @ 0x1C0046060
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C000A344 (PciBus_ArmForWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     PciCancelStateTransition @ 0x1C0036780 (PciCancelStateTransition.c)
 *     PciInitializeArbiters @ 0x1C0045F98 (PciInitializeArbiters.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C00463F0 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00464C0 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciProgramIoArbiter @ 0x1C00466F8 (PciProgramIoArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C0046880 (PciRangeListFromResourceList.c)
 *     PciCommitStateTransition @ 0x1C00469C4 (PciCommitStateTransition.c)
 *     BusPowerRegisterPep @ 0x1C0046A60 (BusPowerRegisterPep.c)
 *     PciBeginStateTransition @ 0x1C0046C40 (PciBeginStateTransition.c)
 *     PciBridgeStart @ 0x1C0047260 (PciBridgeStart.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0047BFC (ArbAddInaccessibleAllocationRange.c)
 *     PciRootSetCustomProperties @ 0x1C00483DC (PciRootSetCustomProperties.c)
 *     PciRootFilterStartResources @ 0x1C004869C (PciRootFilterStartResources.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi
  __int64 v7; // rbp
  __int64 v8; // rbx
  bool v9; // r15
  __int64 v10; // rcx
  int v11; // ecx
  unsigned int v12; // r14d
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  __int64 v15; // rdi
  void (__fastcall *v16)(_QWORD, __int64, __int64); // rax
  unsigned int v17; // r8d
  __int64 v18; // rbp
  _DWORD *v19; // r15
  struct _RTL_RANGE_LIST *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 i; // rdi
  ULONGLONG v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27; // zf
  int v28; // r9d
  int v29; // r9d
  unsigned int v30; // r8d
  __int64 v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rcx
  int v34; // edx
  int v35; // edx
  unsigned int v36; // r8d
  __int64 v37; // r9
  __int64 v38; // rax
  ULONGLONG Start; // [rsp+70h] [rbp+18h] BYREF

  result = PciBeginStateTransition(a3, 1LL);
  started = result;
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(a3 + 728) & 0x40) == 0 )
      started = BusPowerRegisterPep(a3);
    if ( started < 0 )
      goto LABEL_74;
    v9 = (*(_BYTE *)(a3 + 728) & 0x40) == 0;
    _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x40uLL);
    v10 = *(_QWORD *)(a3 + 144);
    if ( v10 )
    {
      started = PciBridgeStart(v10, v7, v8);
      if ( started < 0 )
        goto LABEL_74;
      v12 = 6;
      v13 = *(_QWORD *)(a3 + 144);
      v14 = v13 + 776;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v15 = *(_QWORD *)(v13 + 928);
        if ( v15 )
        {
          if ( v13 && ((*(_DWORD *)v15 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v15 + 1384) )
            PciBus_ArmForWake(a3);
          if ( v9 )
          {
            v16 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v15 + 40);
            if ( v16 )
            {
              v16(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 952LL), v15 + 1108, v15 + 1112);
              v11 = *(_DWORD *)v15;
              v17 = *(_DWORD *)(v15 + 1108);
              if ( *(_DWORD *)v15 != 4 && v11 == 5 )
              {
                if ( v17 )
                {
                  v26 = ((unsigned __int64)(v17 & 0x3FF) << (5 * ((v17 >> 10) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v28, HIDWORD(v26));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v29, v26);
                  else
                    v29 = v28 + 32;
                  v30 = v17 & 0xFFFFE3FF;
                  if ( v29 >= 10 )
                  {
                    v31 = (v29 - 5) / 5u;
                    do
                    {
                      v26 >>= 5;
                      v30 ^= ((unsigned __int16)v30 ^ (unsigned __int16)(v30 + 1024)) & 0x1C00;
                      --v31;
                    }
                    while ( v31 );
                  }
                  v32 = ((unsigned __int16)v30 ^ (unsigned __int16)v26) & 0x3FF ^ v30;
                  v33 = ((unsigned __int64)(HIWORD(v32) & 0x3FF) << (5 * ((v32 >> 26) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v34, HIDWORD(v33));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v35, v33);
                  else
                    v35 = v34 + 32;
                  v36 = v32 & 0xE3FFFFFF;
                  if ( v35 >= 10 )
                  {
                    v37 = (v35 - 5) / 5u;
                    do
                    {
                      v33 >>= 5;
                      v36 ^= (v36 ^ (v36 + 0x4000000)) & 0x1C000000;
                      --v37;
                    }
                    while ( v37 );
                  }
                  v11 = v36 ^ (v36 ^ ((_DWORD)v33 << 16)) & 0x3FF0000;
                  *(_DWORD *)(v15 + 1108) = v11;
                }
                else
                {
                  *(_DWORD *)(v15 + 1108) = 0;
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
        goto LABEL_74;
      started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 136));
      if ( started < 0 )
        goto LABEL_74;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
      if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
        if ( *(_QWORD *)(v25 + 16) == *(_QWORD *)(v25 + 24) && !*(_BYTE *)(a3 + 292) && !*(_BYTE *)(a3 + 296) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v25 + 40), 1u, 0xFFu);
          v38 = *(_QWORD *)(a3 + 136);
          *(_DWORD *)(a3 + 296) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v38 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v12 = *(_DWORD *)(v7 + 16);
        v14 = v7 + 20;
      }
      else
      {
        v14 = 0LL;
        v12 = 0;
      }
    }
    if ( (*(_BYTE *)(a3 + 728) & 4) != 0 || (started = PciInitializeArbiters(a3), started >= 0) )
    {
      if ( !v14 )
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
          v20 = *(struct _RTL_RANGE_LIST **)(v18 + 40);
          started = PciRangeListFromResourceList(v11, v18, v14, v12, v20);
          if ( started >= 0 )
          {
            if ( *(_QWORD *)(a3 + 144) || (started = ArbAddInaccessibleAllocationRange(v18, v20), started >= 0) )
            {
              started = ArbAddMmConfigRangeAsBootReserved(v18, v20);
              if ( started >= 0 )
                started = PciInitializeMemoryOrderingLists(v18, v14, v12);
            }
          }
          if ( started < 0 )
            goto LABEL_74;
        }
        *v19 = 1;
      }
      v21 = *(_QWORD *)(a3 + 688);
      if ( !v21 )
        goto LABEL_35;
      v22 = *(_QWORD *)(v21 + 312);
      if ( v22 == 2 )
        goto LABEL_34;
      if ( v22 == 1 )
      {
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v21 + 40));
        v21 = *(_QWORD *)(a3 + 688);
      }
      started = PciProgramIoArbiter(a3, v21, v14, v12, *(PRTL_RANGE_LIST *)(v21 + 40));
      if ( started >= 0 )
      {
LABEL_34:
        *(_QWORD *)(*(_QWORD *)(a3 + 688) + 312LL) = 1LL;
LABEL_35:
        for ( i = v14 + 20LL * v12; v14 < i; v14 += 20LL )
        {
          if ( ((*(_BYTE *)v14 - 3) & 0xFB) == 0 && (*(_BYTE *)(v14 + 2) & 0x40) != 0 )
          {
            v24 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v14, &Start);
            if ( (*(_BYTE *)(v14 + 2) & 4) != 0 )
            {
              *(_QWORD *)(a3 + 712) = Start;
              *(_QWORD *)(a3 + 720) = v24;
            }
            else
            {
              *(_DWORD *)(a3 + 704) = Start;
              *(_DWORD *)(a3 + 708) = v24;
            }
          }
        }
        goto LABEL_38;
      }
    }
LABEL_74:
    PciCancelStateTransition(a3, 1LL);
    return (unsigned int)started;
  }
  return result;
}
