/*
 * XREFs of UsbDevice_Delete @ 0x1C0007FD0
 * Callers:
 *     UsbDevice_Create @ 0x1C0007C40 (UsbDevice_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001A850 (McTemplateK0pppqqQ6.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_Delete(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  _QWORD *v5; // rsi
  KIRQL v6; // r12
  _QWORD *i; // r8
  ULONG_PTR v8; // r8
  _QWORD *v9; // rdi
  KIRQL v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // rdi
  _QWORD *v19; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v20; // [rsp+58h] [rbp-8h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00210F0);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = (_QWORD *)(v3 + 448);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 440));
  if ( (_QWORD *)*v5 != v5 )
  {
    for ( i = (_QWORD *)*v5; ; i = (_QWORD *)*v9 )
    {
      v8 = (ULONG_PTR)(i - 7);
      v9 = (_QWORD *)(v8 + 56);
      if ( v5 == (_QWORD *)(v8 + 56) )
        break;
      if ( *(_BYTE *)(v4 + 1017) || *(_BYTE *)(v8 + 138) )
        KeBugCheckEx(0x144u, 0x804uLL, v8, *(_QWORD *)(v8 + 8), 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(v8 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 440), v6);
  *(_BYTE *)(v3 + 402) = 1;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  v11 = *(_QWORD *)(v3 + 96);
  if ( v11 == v3 + 96 )
  {
    v20 = &v19;
    v19 = &v19;
  }
  else
  {
    v19 = *(_QWORD **)(v3 + 96);
    v20 = *(_QWORD **)(v3 + 104);
    *(_QWORD *)(v11 + 8) = &v19;
    *v20 = &v19;
    *(_QWORD *)(v3 + 104) = v3 + 96;
    *(_QWORD *)(v3 + 96) = v3 + 96;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v10);
  v12 = v19 - 24;
  v13 = v19;
  v14 = *v19;
  while ( 1 )
  {
    v17 = (_QWORD *)(v14 - 192);
    if ( &v19 == v13 )
      break;
    v15 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) != v13 || (v16 = (_QWORD *)v13[1], (_QWORD *)*v16 != v13) )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    v13[1] = 0LL;
    *v13 = 0LL;
    StateMachineEngine_EventAdd(v12 + 36, 3957522529LL);
    v12 = v17;
    v14 = v17[24];
    v13 = v12 + 24;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0pppqqQ6(
      (unsigned int)&v19,
      (unsigned int)&UCX_ETW_EVENT_UCX_DEVICE_DELETE,
      0,
      *(_QWORD *)(*(_QWORD *)(v3 + 24) + 40LL),
      *(_QWORD *)(v3 + 32),
      *(_QWORD *)(v3 + 16),
      *(_DWORD *)(v3 + 260),
      *(_DWORD *)(v3 + 276),
      v3 + 284);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a2);
}
