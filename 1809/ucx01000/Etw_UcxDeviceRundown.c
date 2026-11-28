/*
 * XREFs of Etw_UcxDeviceRundown @ 0x1C001CDC0
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C001C8EC (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0pppqqQ6 @ 0x1C001BF98 (McTemplateK0pppqqQ6.c)
 *     McTemplateK0ppz @ 0x1C001C1E4 (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001E8C0 (memmove.c)
 */

void __fastcall Etw_UcxDeviceRundown(const GUID *a1, __int64 a2)
{
  __int64 v3; // rsi
  _WORD *v4; // rbx
  __int64 v5; // rdi
  KIRQL v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  _WORD *PoolWithTag; // rax
  int v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 2) != 0 )
  {
    v3 = 0LL;
    v4 = 0LL;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16),
           off_1C0022200);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
    if ( *(_BYTE *)(v5 + 376) )
    {
      v7 = *(_QWORD *)(v5 + 384);
      if ( v7 )
      {
        v3 = *(_QWORD *)(v5 + 384);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v7,
          Etw_UcxDeviceRundown,
          738LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v6);
    if ( v3 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v3,
        &DestinationString);
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, DestinationString.Length + 2LL, 0x44434855u);
      v4 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, DestinationString.Buffer, DestinationString.Length);
        v4[(unsigned __int64)DestinationString.Length >> 1] = 0;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v3,
        Etw_UcxDeviceRundown,
        765LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      McTemplateK0ppz(
        v8,
        &UCX_ETW_EVENT_RUNDOWN_UCX_ROOTHUB_INFORMATION,
        a1,
        *(_QWORD *)(*(_QWORD *)(v5 + 176) + 40LL),
        *(_QWORD *)(v5 + 8),
        v4);
    if ( v4 )
      ExFreePoolWithTag(v4, 0x44434855u);
  }
  else if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
  {
    v11 = *(_DWORD *)(a2 + 276);
    v10 = *(_DWORD *)(a2 + 260);
    McTemplateK0pppqqQ6(
      (struct _MCGEN_TRACE_CONTEXT *)a1,
      &UCX_ETW_EVENT_RUNDOWN_UCX_DEVICE_INFORMATION,
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 40LL),
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 16),
      v10,
      v11,
      a2 + 284);
  }
}
