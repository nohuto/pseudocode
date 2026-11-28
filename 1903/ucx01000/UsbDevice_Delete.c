/*
 * XREFs of UsbDevice_Delete @ 0x1C0008BE0
 * Callers:
 *     UsbDevice_Create @ 0x1C00087F0 (UsbDevice_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001DAF8 (McTemplateK0pppqqQ6.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_Delete(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  KIRQL v5; // r12
  __int64 v6; // rcx
  ULONG_PTR v7; // rdi
  __int64 v8; // rax
  KIRQL v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rdi
  _QWORD *v18; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v19; // [rsp+58h] [rbp-8h]

  v18 = 0LL;
  v19 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00240C0);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 440));
  v6 = *(_QWORD *)(v3 + 448);
  if ( v6 != v3 + 448 )
  {
    v7 = v6 - 56;
    do
    {
      if ( *(_BYTE *)(v4 + 1017) || *(_BYTE *)(v7 + 138) )
        KeBugCheckEx(0x144u, 0x804uLL, v7, *(_QWORD *)(v7 + 8), 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(v7 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v8 = *(_QWORD *)(v7 + 56);
      v7 = v8 - 56;
    }
    while ( v3 + 448 != v8 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 440), v5);
  *(_BYTE *)(v3 + 402) = 1;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  v10 = *(_QWORD *)(v3 + 96);
  if ( v10 == v3 + 96 )
  {
    v19 = &v18;
    v18 = &v18;
  }
  else
  {
    v18 = *(_QWORD **)(v3 + 96);
    v19 = *(_QWORD **)(v3 + 104);
    *(_QWORD *)(v10 + 8) = &v18;
    *v19 = &v18;
    *(_QWORD *)(v3 + 104) = v3 + 96;
    *(_QWORD *)(v3 + 96) = v3 + 96;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v9);
  v11 = v18 - 24;
  v12 = v18;
  v13 = *v18;
  while ( 1 )
  {
    v16 = (_QWORD *)(v13 - 192);
    if ( &v18 == v12 )
      break;
    v14 = *v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v15 = (_QWORD *)v12[1], (_QWORD *)*v15 != v12) )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    v12[1] = 0LL;
    *v12 = 0LL;
    StateMachineEngine_EventAdd(v11 + 36, 3957522529LL);
    v11 = v16;
    v13 = v16[24];
    v12 = v11 + 24;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0pppqqQ6(
      (unsigned int)&v18,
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
