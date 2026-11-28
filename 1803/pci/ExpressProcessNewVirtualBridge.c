/*
 * XREFs of ExpressProcessNewVirtualBridge @ 0x1C0036328
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0036630 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C0036D08 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0052AE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C0052C9C (ExpressProcessNewUpstreamSwitchPortBridge.c)
 */

__int64 __fastcall ExpressProcessNewVirtualBridge(PVOID *a1, __int64 a2, _QWORD *a3)
{
  char v6; // bp
  char *PoolWithTag; // rdi
  ULONG v8; // eax
  PVOID v9; // rbx
  ULONG v10; // eax
  unsigned __int16 v11; // cx
  __int16 v12; // ax
  char *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int128 v16; // xmm1
  __int64 v17; // rcx
  void (__fastcall *v18)(_QWORD); // rax
  bool v19; // al
  int v20; // eax
  int v21; // eax
  int v22; // ebx
  char v24; // [rsp+70h] [rbp+18h] BYREF
  int v25; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x5E8uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v8 = IoSizeofWorkItem();
  v9 = ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x42696350u);
  if ( !v9 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x5E8uLL);
  v10 = IoSizeofWorkItem();
  memset(v9, 0, v10);
  *((_QWORD *)PoolWithTag + 1) = a1;
  *((_QWORD *)PoolWithTag + 153) = v9;
  *a3 = PoolWithTag;
  PciReadSlotConfig(
    *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
    PoolWithTag + 80,
    *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 2,
    2u);
  v11 = *((_WORD *)PoolWithTag + 40);
  *(_DWORD *)PoolWithTag = (v11 >> 4) & 0xF;
  *((_WORD *)PoolWithTag + 41) = *(_WORD *)(a2 + 250);
  *((_WORD *)PoolWithTag + 44) = *(_WORD *)(a2 + 252);
  PoolWithTag[90] = *(_BYTE *)(a2 + 258);
  *((_WORD *)PoolWithTag + 53) = *(_WORD *)(a2 + 254);
  if ( (v11 & 0x100) != 0 )
    v12 = *(_WORD *)(a2 + 262);
  else
    v12 = 0;
  *((_WORD *)PoolWithTag + 547) = v12;
  v13 = PoolWithTag + 112;
  v14 = 7LL;
  v15 = a2 + 268;
  do
  {
    *(_OWORD *)v13 = *(_OWORD *)v15;
    *((_OWORD *)v13 + 1) = *(_OWORD *)(v15 + 16);
    *((_OWORD *)v13 + 2) = *(_OWORD *)(v15 + 32);
    *((_OWORD *)v13 + 3) = *(_OWORD *)(v15 + 48);
    *((_OWORD *)v13 + 4) = *(_OWORD *)(v15 + 64);
    *((_OWORD *)v13 + 5) = *(_OWORD *)(v15 + 80);
    *((_OWORD *)v13 + 6) = *(_OWORD *)(v15 + 96);
    v13 += 128;
    v16 = *(_OWORD *)(v15 + 112);
    v15 += 128LL;
    *((_OWORD *)v13 - 1) = v16;
    --v14;
  }
  while ( v14 );
  *(_OWORD *)v13 = *(_OWORD *)v15;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(v15 + 16);
  *((_OWORD *)v13 + 2) = *(_OWORD *)(v15 + 32);
  *((_OWORD *)v13 + 3) = *(_OWORD *)(v15 + 48);
  *((_QWORD *)v13 + 8) = *(_QWORD *)(v15 + 64);
  *((_DWORD *)v13 + 18) = *(_DWORD *)(v15 + 72);
  KeInitializeDpc((PRKDPC)(PoolWithTag + 1160), (PKDEFERRED_ROUTINE)ExpressBridgeExecuteHotPlugCommandsTimer, *a1);
  KeInitializeTimer((PKTIMER)(PoolWithTag + 1096));
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)PoolWithTag + 1) + 216LL), *((PIO_WORKITEM *)PoolWithTag + 153));
  *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a2 + 1240);
  v17 = *(_QWORD *)(a2 + 1248);
  *((_QWORD *)PoolWithTag + 6) = v17;
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a2 + 1256);
  *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 1280);
  *((_WORD *)PoolWithTag + 546) = *(_WORD *)(a2 + 256);
  v18 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v18 )
  {
    v18(*(_QWORD *)(a2 + 8));
    v17 = *((_QWORD *)PoolWithTag + 6);
  }
  if ( v17 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v25,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 36,
      4u);
    PoolWithTag[86] = (v25 & 0x20) != 0;
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v24,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 40,
      2u);
    v19 = PoolWithTag[86] && (v24 & 0x20) != 0;
    PoolWithTag[87] = v19;
  }
  v20 = *(_DWORD *)PoolWithTag;
  if ( *(_DWORD *)PoolWithTag == 4 )
  {
    v21 = ExpressProcessNewRootPortBridge(PoolWithTag);
  }
  else if ( v20 == 5 )
  {
    v21 = ExpressProcessNewUpstreamSwitchPortBridge(PoolWithTag);
  }
  else if ( v20 == 6 )
  {
    v21 = ExpressProcessNewDownstreamSwitchPortBridge(PoolWithTag);
  }
  else if ( (unsigned int)(v20 - 7) > 1 )
  {
    v21 = -1073741668;
  }
  else
  {
    v21 = 0;
    v6 = 1;
  }
  v22 = 0;
  if ( v21 < 0 )
    v22 = v21;
  if ( v22 < 0 || v6 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    *a3 = 0LL;
  }
  return (unsigned int)v22;
}
