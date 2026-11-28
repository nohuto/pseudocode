/*
 * XREFs of PciBus_Start @ 0x1C003F3B0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C0001B04 (PciBus_ArmForWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciBeginStateTransition @ 0x1C003D3C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C003F334 (PciCommitStateTransition.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C003F6BC (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C003F78C (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciProgramIoArbiter @ 0x1C003F998 (PciProgramIoArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C003FB00 (PciRangeListFromResourceList.c)
 *     PciInitializeArbiters @ 0x1C003FC4C (PciInitializeArbiters.c)
 *     BusPowerRegisterPep @ 0x1C003FD0C (BusPowerRegisterPep.c)
 *     PciBridgeStart @ 0x1C003FEA8 (PciBridgeStart.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0041C84 (ArbAddInaccessibleAllocationRange.c)
 *     PciRootSetCustomProperties @ 0x1C00422C4 (PciRootSetCustomProperties.c)
 *     PciRootFilterStartResources @ 0x1C004257C (PciRootFilterStartResources.c)
 *     PciCancelStateTransition @ 0x1C0056274 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi
  __int64 v7; // r14
  __int64 v8; // rsi
  bool v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rdi
  void (__fastcall *v18)(_QWORD, __int64, __int64); // rax
  int *v19; // rsi
  __int64 v20; // rsi
  _DWORD *v21; // r15
  struct _RTL_RANGE_LIST *v22; // r12
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27; // zf
  int v28; // r9d
  int v29; // r9d
  int v30; // r8d
  __int64 v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rcx
  int v34; // edx
  __int64 v35; // r9
  __int64 v36; // rax

  result = PciBeginStateTransition(a3, 1);
  started = result;
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(a3 + 656) & 0x40) == 0 )
      started = BusPowerRegisterPep(a3);
    if ( started < 0 )
      goto LABEL_66;
    v9 = (*(_BYTE *)(a3 + 656) & 0x40) == 0;
    _InterlockedOr64((volatile signed __int64 *)(a3 + 656), 0x40uLL);
    v10 = *(_QWORD *)(a3 + 96);
    if ( v10 )
    {
      started = PciBridgeStart(v10, v7, v8);
      if ( started < 0 )
        goto LABEL_66;
      v14 = 6;
      v15 = *(_QWORD *)(a3 + 96);
      v16 = v15 + 520;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v17 = *(_QWORD *)(v15 + 672);
        if ( v17 )
        {
          if ( v15 && ((*(_DWORD *)v17 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v17 + 1304) )
            PciBus_ArmForWake(a3);
          if ( v9 )
          {
            v18 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v17 + 40);
            if ( v18 )
            {
              v19 = (int *)(v17 + 1084);
              v18(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 696LL), v17 + 1084, v17 + 1088);
              v12 = *(_DWORD *)v17;
              v13 = *(unsigned int *)(v17 + 1084);
              if ( *(_DWORD *)v17 != 4 && v12 == 5 )
              {
                if ( (_DWORD)v13 )
                {
                  v26 = ((unsigned __int64)(v13 & 0x3FF) << (5 * (((unsigned int)v13 >> 10) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v28, HIDWORD(v26));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v29, v26);
                  else
                    v29 = v28 + 32;
                  v30 = v13 & 0xFFFFE3FF;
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
                    _BitScanReverse((unsigned int *)&v11, v33);
                  else
                    v11 = (unsigned int)(v34 + 32);
                  v13 = v32 & 0xE3FFFFFF;
                  if ( (int)v11 >= 10 )
                  {
                    v11 = ((int)v11 - 5) / 5u;
                    v35 = (unsigned int)v11;
                    do
                    {
                      v33 >>= 5;
                      v13 = ((unsigned int)v13 ^ ((_DWORD)v13 + 0x4000000)) & 0x1C000000 ^ (unsigned int)v13;
                      --v35;
                    }
                    while ( v35 );
                  }
                  v12 = v13 ^ (v13 ^ ((_DWORD)v33 << 16)) & 0x3FF0000;
                  *v19 = v12;
                }
                else
                {
                  *v19 = 0;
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
        goto LABEL_66;
      started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 88));
      if ( started < 0 )
        goto LABEL_66;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
      if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL);
        if ( *(_QWORD *)(v25 + 16) == *(_QWORD *)(v25 + 24) && !*(_BYTE *)(a3 + 244) && !*(_BYTE *)(a3 + 248) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v25 + 40), 1u, 0xFFu);
          v36 = *(_QWORD *)(a3 + 88);
          *(_DWORD *)(a3 + 248) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v36 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v16 = v7 + 20;
        v14 = *(_DWORD *)(v7 + 16);
      }
      else
      {
        v16 = 0LL;
        v14 = 0;
      }
    }
    if ( (*(_BYTE *)(a3 + 656) & 4) != 0 || (started = PciInitializeArbiters(a3, v11, v13), started >= 0) )
    {
      if ( !v16 )
        goto LABEL_35;
      v20 = *(_QWORD *)(a3 + 632);
      if ( v20 )
      {
        v21 = *(_DWORD **)(v20 + 304);
        if ( *v21 != 2 )
        {
          if ( *v21 == 1 )
          {
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v20 + 40));
            v20 = *(_QWORD *)(a3 + 632);
          }
          v22 = *(struct _RTL_RANGE_LIST **)(v20 + 40);
          started = PciRangeListFromResourceList(v12, v20, v16, v14, v22);
          if ( started >= 0 )
          {
            if ( *(_QWORD *)(a3 + 96) || (started = ArbAddInaccessibleAllocationRange(v20, v22), started >= 0) )
            {
              started = ArbAddMmConfigRangeAsBootReserved(v20, v22);
              if ( started >= 0 )
                started = PciInitializeMemoryOrderingLists(v20, v16, v14);
            }
          }
          if ( started < 0 )
            goto LABEL_66;
        }
        *v21 = 1;
      }
      v23 = *(_QWORD *)(a3 + 640);
      if ( !v23 )
      {
LABEL_35:
        PciCommitStateTransition(a3, 1u);
        return 0LL;
      }
      v24 = *(_QWORD *)(v23 + 304);
      if ( v24 == 2 )
        goto LABEL_34;
      if ( v24 == 1 )
      {
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v23 + 40));
        v23 = *(_QWORD *)(a3 + 640);
      }
      started = PciProgramIoArbiter(a3, v23, v16, v14, *(PRTL_RANGE_LIST *)(v23 + 40));
      if ( started >= 0 )
      {
LABEL_34:
        *(_QWORD *)(*(_QWORD *)(a3 + 640) + 304LL) = 1LL;
        goto LABEL_35;
      }
    }
LABEL_66:
    PciCancelStateTransition(a3, 1LL);
    return (unsigned int)started;
  }
  return result;
}
