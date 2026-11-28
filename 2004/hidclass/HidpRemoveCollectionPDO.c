/*
 * XREFs of HidpRemoveCollectionPDO @ 0x1C0035F60
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E408 (WPP_RECORDER_SF_qdq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C001518C (CompleteAllPendingReadsForPdo.c)
 *     StopPollingLoop @ 0x1C001B108 (StopPollingLoop.c)
 */

_UNKNOWN **__fastcall HidpRemoveCollectionPDO(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, __int64); // rax
  __int64 v3; // rbx
  _IRP *v5; // rcx
  PVOID v6; // r8
  __int64 v7; // rcx
  _UNICODE_STRING *v8; // rcx
  _UNKNOWN **result; // rax

  v2 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 120);
  v3 = a2;
  *(_DWORD *)(a2 + 4) = 1;
  if ( v2 && v2 != MmBadPointer )
    v2(*(_QWORD *)(a2 + 128), 2LL);
  if ( !*(_BYTE *)(v3 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(v3 + 48), 2u);
  v5 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v3 + 96), 0LL);
  if ( v5 )
    IoCancelIrp(v5);
  v6 = *(PVOID *)(a1 + 152);
  if ( v6 && v6 != MmBadPointer )
  {
    v7 = (__int64)v6 + 400 * *(unsigned int *)(v3 + 12);
    if ( *(_BYTE *)(v7 + 268) )
      StopPollingLoop(v7, 1);
    CompleteAllPendingReadsForPdo(v3);
  }
  if ( !*(_BYTE *)(a1 + 588) )
  {
    v8 = *(_UNICODE_STRING **)(v3 + 56);
    if ( v8 && v8 != MmBadPointer )
    {
      RtlFreeUnicodeString(v8);
      ExFreePoolWithTag(*(PVOID *)(v3 + 56), 0);
      *(_QWORD *)(v3 + 56) = MmBadPointer;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * *(unsigned int *)(v3 + 12)) = MmBadPointer;
    ObfDereferenceObject(*(PVOID *)(v3 + 48));
    IoDeleteDevice(*(PDEVICE_OBJECT *)(v3 + 48));
  }
  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    return (_UNKNOWN **)WPP_RECORDER_SF_qdq(
                          *(_QWORD *)(a1 + 672),
                          a2,
                          2,
                          39,
                          (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
                          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
                          *(_DWORD *)(v3 + 8),
                          *(_QWORD *)(v3 + 48));
  }
  return result;
}
