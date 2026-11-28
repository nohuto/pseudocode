/*
 * XREFs of Etw_UcxDeviceTreeRundown @ 0x1C001E458
 * Callers:
 *     Etw_UcxControllerRundown @ 0x1C001E234 (Etw_UcxControllerRundown.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0009CF0 (UsbDevice_WalkTree.c)
 *     Etw_UcxDeviceRundown @ 0x1C001E950 (Etw_UcxDeviceRundown.c)
 *     Etw_UcxEndpointRundown @ 0x1C001EBB8 (Etw_UcxEndpointRundown.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

void __fastcall Etw_UcxDeviceTreeRundown(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rdi
  _QWORD *v4; // rsi
  KIRQL v5; // al
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  KIRQL v8; // al
  KIRQL v9; // r12
  __int64 v10; // rbp
  __int64 v11; // rcx
  _QWORD *v12; // r15
  __int64 v13; // rbx
  _QWORD *v14; // rbx
  __int64 v15; // rbp
  _QWORD v16[11]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+10h]

  PoolWithTag = 0LL;
  v4 = 0LL;
  memset(v16, 0, 0x20uLL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 488));
  v6 = *(_DWORD *)(a2 + 500);
  v7 = *(_DWORD *)(a2 + 496);
  v18 = v6;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 488), v5);
  while ( 1 )
  {
    if ( v7 )
    {
      if ( !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 8LL * v7, 0x44434855u);
        if ( !PoolWithTag )
          break;
      }
    }
    if ( v6 )
    {
      if ( !v4 )
      {
        v4 = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 24LL * v6, 0x44434855u);
        if ( !v4 )
          goto LABEL_28;
      }
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 488));
    v9 = v8;
    if ( !*(_QWORD *)(a2 + 344) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 488), v8);
LABEL_28:
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x44434855u);
      break;
    }
    if ( v7 >= *(_DWORD *)(a2 + 496) )
    {
      if ( v6 >= *(_DWORD *)(a2 + 500) )
      {
        v10 = v7;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 8LL * v7);
        if ( v4 )
          memset(v4, 0, 24LL * v6);
        v11 = *(_QWORD *)(a2 + 344);
        v16[0] = PoolWithTag;
        v16[1] = v7;
        v16[2] = v4;
        v16[3] = v6;
        UsbDevice_WalkTree(
          *(_QWORD *)(v11 + 184),
          1,
          (void (__fastcall *)(__int64, __int64))Etw_UcxDeviceTreeRundownWalkCallback,
          (__int64)v16);
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 488), v9);
        if ( v7 )
        {
          v12 = PoolWithTag;
          do
          {
            v13 = *v12;
            Etw_UcxDeviceRundown(a1, *v12);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(v13 + 16),
              Etw_UcxDeviceTreeRundownWalkCallback,
              544LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            ++v12;
            --v10;
          }
          while ( v10 );
          v6 = v18;
        }
        if ( v6 )
        {
          v14 = v4 + 2;
          v15 = v6;
          do
          {
            Etw_UcxEndpointRundown(a1, *(v14 - 2), *(v14 - 1), *v14);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(*(v14 - 1) + 8LL),
              Etw_UcxDeviceTreeRundownWalkCallback,
              567LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            if ( *v14 )
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
                WdfDriverGlobals,
                *(_QWORD *)(*v14 + 8LL),
                Etw_UcxDeviceTreeRundownWalkCallback,
                572LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            v14 += 3;
            --v15;
          }
          while ( v15 );
        }
        goto LABEL_28;
      }
      v18 = *(_DWORD *)(a2 + 500);
      v6 = v18;
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 488), v8);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x44434855u);
        v4 = 0LL;
      }
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 496);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 488), v8);
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0x44434855u);
        PoolWithTag = 0LL;
      }
    }
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0x44434855u);
}
