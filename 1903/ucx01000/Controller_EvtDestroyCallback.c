/*
 * XREFs of Controller_EvtDestroyCallback @ 0x1C0011C90
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemDelete @ 0x1C0013BC0 (Controller_ForwardProgressWorkItemDelete.c)
 *     Controller_CleanupUnicodeString @ 0x1C0014328 (Controller_CleanupUnicodeString.c)
 *     McTemplateK0pqqqqqqqsssz @ 0x1C001DDF8 (McTemplateK0pqqqqqqqsssz.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 */

void __fastcall Controller_EvtDestroyCallback(__int64 a1)
{
  __int64 v1; // rsi
  KIRQL v2; // al
  KIRQL v3; // bl
  _QWORD *v4; // rbx
  KIRQL v5; // dl
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _WORD *v8; // rbx
  _WORD *PoolWithTag; // rax
  __int64 v10; // rdx
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0024040);
  Controller_CleanupUnicodeString(v1 + 1176);
  Controller_CleanupUnicodeString(v1 + 1192);
  Controller_CleanupUnicodeString(v1 + 1208);
  if ( *(_QWORD *)(v1 + 1048) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1024));
    *(_BYTE *)(v1 + 1139) = 1;
    v3 = v2;
    KeSetEvent((PRKEVENT)(v1 + 1056), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1024), v3);
    KeWaitForSingleObject(*(PVOID *)(v1 + 1048), Executive, 0, 0, 0LL);
  }
  if ( *(_BYTE *)(v1 + 1016) )
  {
    Controller_ForwardProgressWorkItemDelete(*(PVOID *)(v1 + 688));
    *(_BYTE *)(v1 + 1016) = 0;
  }
  v4 = (_QWORD *)(v1 + 24);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  v6 = *(_QWORD *)(v1 + 24);
  if ( v6 || *(_QWORD *)(v1 + 32) )
  {
    if ( *(_QWORD **)(v6 + 8) != v4 || (v7 = *(_QWORD **)(v1 + 32), (_QWORD *)*v7 != v4) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*(_DWORD *)(g_WdfDriverUcxContext + 40);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v5);
  *(_QWORD *)(v1 + 32) = 0LL;
  *v4 = 0LL;
  v8 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    if ( *(_QWORD *)(v1 + 336) )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)(v1 + 336),
        &DestinationString);
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, DestinationString.Length + 2LL, 0x44434855u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, DestinationString.Buffer, DestinationString.Length);
        v8[(unsigned __int64)DestinationString.Length >> 1] = 0;
      }
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0pqqqqqqqsssz(
        v1 + 153,
        &UCX_ETW_EVENT_UCX_CONTROLLER_DELETE,
        0LL,
        *(_QWORD *)(v1 + 40),
        *(_DWORD *)(v1 + 120),
        *(_DWORD *)(v1 + 136),
        *(_DWORD *)(v1 + 140),
        *(_DWORD *)(v1 + 144),
        *(_DWORD *)(v1 + 124),
        *(_DWORD *)(v1 + 128),
        *(unsigned __int16 *)(v1 + 132),
        v1 + 148,
        v1 + 153,
        v1 + 158,
        v8);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x44434855u);
  }
  v10 = *(_QWORD *)(v1 + 336);
  if ( v10 )
  {
    *(_QWORD *)(v1 + 336) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64, char *, _OWORD *, unsigned __int64 *), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v10,
      UcxControllerCreate,
      1617LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  }
}
