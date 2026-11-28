/*
 * XREFs of Etw_UcxDeviceRundown @ 0x1C001E950
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C001E458 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0pppqqQ6 @ 0x1C001DAF8 (McTemplateK0pppqqQ6.c)
 *     McTemplateK0ppz @ 0x1C001DD44 (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 */

void __fastcall Etw_UcxDeviceRundown(const GUID *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rsi
  _WORD *v5; // rbx
  __int64 v6; // rdi
  KIRQL v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  _WORD *PoolWithTag; // rax
  int v11; // [rsp+30h] [rbp-48h]
  int v12; // [rsp+38h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 2) != 0 )
  {
    v3 = *(_QWORD *)(a2 + 16);
    v4 = 0LL;
    *(_QWORD *)&DestinationString.Length = 0LL;
    v5 = 0LL;
    DestinationString.Buffer = 0LL;
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v3,
           off_1C0024200);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 344));
    if ( *(_BYTE *)(v6 + 376) )
    {
      v8 = *(_QWORD *)(v6 + 384);
      if ( v8 )
      {
        v4 = *(_QWORD *)(v6 + 384);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v8,
          Etw_UcxDeviceRundown,
          738LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 344), v7);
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
        Etw_UcxDeviceRundown,
        765LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      McTemplateK0ppz(
        v9,
        &UCX_ETW_EVENT_RUNDOWN_UCX_ROOTHUB_INFORMATION,
        a1,
        *(_QWORD *)(*(_QWORD *)(v6 + 176) + 40LL),
        *(_QWORD *)(v6 + 8),
        v5);
    if ( v5 )
      ExFreePoolWithTag(v5, 0x44434855u);
  }
  else if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
  {
    v12 = *(_DWORD *)(a2 + 276);
    v11 = *(_DWORD *)(a2 + 260);
    McTemplateK0pppqqQ6(
      (struct _MCGEN_TRACE_CONTEXT *)a1,
      &UCX_ETW_EVENT_RUNDOWN_UCX_DEVICE_INFORMATION,
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 40LL),
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 16),
      v11,
      v12,
      a2 + 284);
  }
}
