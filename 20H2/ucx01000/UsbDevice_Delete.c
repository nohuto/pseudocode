/*
 * XREFs of UsbDevice_Delete @ 0x1C0008810
 * Callers:
 *     UsbDevice_Create @ 0x1C000EDE0 (UsbDevice_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     Etw_UcxDeviceDelete @ 0x1C0008A58 (Etw_UcxDeviceDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_Delete(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  KIRQL v5; // r15
  __int64 v6; // rbx
  KIRQL v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rbx
  ULONG_PTR i; // rbx
  __int64 *v15; // rcx
  __int64 **v16; // rdx
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF

  v17 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00288C0);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 440));
  v6 = *(_QWORD *)(v3 + 448);
  if ( v6 != v3 + 448 )
  {
    for ( i = v6 - 56; v3 != i - 392; i = *(_QWORD *)(i + 56) - 56LL )
    {
      if ( *(_BYTE *)(v4 + 1017) || *(_BYTE *)(i + 138) )
        KeBugCheckEx(0x144u, 0x804uLL, i, *(_QWORD *)(i + 8), 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(i + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 440), v5);
  *(_BYTE *)(v3 + 402) = 1;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  v8 = *(_QWORD *)(v3 + 96);
  if ( v8 == v3 + 96 )
  {
    *((_QWORD *)&v17 + 1) = &v17;
    *(_QWORD *)&v17 = &v17;
  }
  else
  {
    v17 = *(_OWORD *)(v3 + 96);
    *(_QWORD *)(v8 + 8) = &v17;
    **((_QWORD **)&v17 + 1) = &v17;
    *(_QWORD *)(v3 + 104) = v3 + 96;
    *(_QWORD *)(v3 + 96) = v3 + 96;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v7);
  v9 = v17 - 192;
  v10 = (__int64 *)v17;
  v11 = *(_QWORD *)v17;
  while ( 1 )
  {
    v12 = v11 - 192;
    if ( &v17 == (__int128 *)v10 )
      break;
    v15 = (__int64 *)*v10;
    if ( *(__int64 **)(*v10 + 8) != v10 || (v16 = (__int64 **)v10[1], *v16 != v10) )
      __fastfail(3u);
    *v16 = v15;
    v15[1] = (__int64)v16;
    v10[1] = 0LL;
    *v10 = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v9 + 288), 0xEBE30061);
    v9 = v12;
    v11 = *(_QWORD *)(v12 + 192);
    v10 = (__int64 *)(v9 + 192);
  }
  Etw_UcxDeviceDelete(&v17, v3);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a2);
}
