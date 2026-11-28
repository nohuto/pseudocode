/*
 * XREFs of Etw_UcxRootHubRelease @ 0x1C001F110
 * Callers:
 *     RootHub_Pdo_EvtReleaseHardware @ 0x1C0006960 (RootHub_Pdo_EvtReleaseHardware.c)
 * Callees:
 *     McTemplateK0ppz @ 0x1C001DD44 (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 */

void __fastcall Etw_UcxRootHubRelease(const GUID *a1, __int64 a2)
{
  __int64 v4; // rsi
  _WORD *v5; // rbx
  KSPIN_LOCK *v6; // rbp
  KIRQL v7; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  _WORD *PoolWithTag; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  v4 = 0LL;
  DestinationString.Buffer = 0LL;
  v5 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    v6 = (KSPIN_LOCK *)(a2 + 344);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 344));
    if ( *(_BYTE *)(a2 + 376) )
    {
      v8 = *(_QWORD *)(a2 + 384);
      if ( v8 )
      {
        v4 = *(_QWORD *)(a2 + 384);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v8,
          Etw_UcxRootHubRelease,
          1338LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      }
    }
    KeReleaseSpinLock(v6, v7);
    if ( v4 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v4,
        &DestinationString);
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, DestinationString.Length + 2LL, 0x44434855u);
      v5 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, DestinationString.Buffer, DestinationString.Length);
        v5[(unsigned __int64)DestinationString.Length >> 1] = 0;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v4,
        Etw_UcxRootHubRelease,
        1365LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0ppz(
        v9,
        &UCX_ETW_EVENT_UCX_ROOTHUB_RELEASE,
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 40LL),
        *(_QWORD *)(a2 + 8),
        v5);
    if ( v5 )
      ExFreePoolWithTag(v5, 0x44434855u);
  }
}
