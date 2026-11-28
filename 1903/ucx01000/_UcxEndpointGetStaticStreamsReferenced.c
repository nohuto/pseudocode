/*
 * XREFs of _UcxEndpointGetStaticStreamsReferenced @ 0x1C000E510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointGetStaticStreamsReferenced(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  KIRQL v7; // al
  __int64 v8; // rdx
  KIRQL v9; // si

  v4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0024348);
  v6 = v5;
  if ( *(_QWORD *)(v5 + 80) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v5 + 64) + 488LL));
    v8 = *(_QWORD *)(v6 + 80);
    v9 = v7;
    if ( v8 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        *(_QWORD *)(v8 + 8),
        a3,
        1206LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
      v4 = *(_QWORD *)(*(_QWORD *)(v6 + 80) + 8LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v6 + 64) + 488LL), v9);
  }
  return v4;
}
