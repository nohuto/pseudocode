/*
 * XREFs of HidpQueryDeviceRelations @ 0x1C002838C
 * Callers:
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0008E1C (WPP_RECORDER_SF_qqcd.c)
 *     CancelAllPingPongIrps @ 0x1C00091D4 (CancelAllPingPongIrps.c)
 *     HidpStartAllPingPongs @ 0x1C0009E24 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qqcL @ 0x1C0010090 (WPP_RECORDER_SF_qqcL.c)
 *     CopyDeviceRelations @ 0x1C0027CCC (CopyDeviceRelations.c)
 *     HidpCreateClientPDOs @ 0x1C002A440 (HidpCreateClientPDOs.c)
 */

__int64 __fastcall HidpQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  int ClientPDOs; // ebp
  _QWORD *v7; // r14
  signed __int32 v8; // ebx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  PVOID v12; // rcx
  int v13; // edx
  _QWORD *PoolWithTag; // rdi
  PVOID v15; // rcx
  ULONGLONG v16; // rdx
  unsigned int i; // r12d
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v21; // [rsp+20h] [rbp-58h]

  v4 = a2;
  ClientPDOs = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      33,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids);
  }
  v7 = (_QWORD *)(a1 + 32);
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 544), 0, 0);
  WPP_RECORDER_SF_qqcL(*(_QWORD *)(a1 + 632), a2, a3, a4, v21);
  v12 = *(PVOID *)(a1 + 232);
  if ( !v12 || v12 == MmBadPointer )
  {
    if ( !v8 )
      goto LABEL_9;
    ClientPDOs = HidpCreateClientPDOs(a1);
    if ( ClientPDOs < 0 )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 632),
        v9,
        2,
        35,
        (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
        *v7);
      goto LABEL_22;
    }
  }
  if ( v8 )
  {
    *(_BYTE *)(a1 + 548) = 1;
    HidpStartAllPingPongs(a1 + 32, v9, v10, v11);
    PoolWithTag = CopyDeviceRelations(*(const struct _TlgProvider_t **)(a1 + 232), v16);
    if ( PoolWithTag )
    {
      for ( i = 0; i < **(_DWORD **)(a1 + 232); *(_DWORD *)(v19 + 48) &= ~0x80u )
      {
        v18 = i;
        ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 232) + 8LL * i++ + 8));
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 8 * v18 + 8);
      }
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(a1 + 632),
        v13,
        4,
        36,
        (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
        *v7,
        v4,
        7,
        **(_DWORD **)(a1 + 232));
    }
    goto LABEL_19;
  }
LABEL_9:
  *(_BYTE *)(a1 + 548) = 0;
  CancelAllPingPongIrps(a1 + 32);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
  if ( !PoolWithTag )
  {
    PoolWithTag = *(_QWORD **)(v4 + 56);
    goto LABEL_20;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  v15 = *(PVOID *)(a1 + 232);
  if ( v15 )
  {
    v13 = (int)MmBadPointer;
    if ( v15 != MmBadPointer )
      ExFreePoolWithTag(v15, 0);
  }
  *(_QWORD *)(a1 + 232) = MmBadPointer;
  *(_DWORD *)PoolWithTag = 0;
  PoolWithTag[1] = 0LL;
LABEL_19:
  *(_QWORD *)(v4 + 56) = PoolWithTag;
LABEL_20:
  if ( !PoolWithTag )
    ClientPDOs = -1073741670;
LABEL_22:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      2,
      37,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids);
  }
  return (unsigned int)ClientPDOs;
}
