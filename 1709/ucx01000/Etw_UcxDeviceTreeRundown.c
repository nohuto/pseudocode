/*
 * XREFs of Etw_UcxDeviceTreeRundown @ 0x1C001B2A0
 * Callers:
 *     Etw_UcxControllerRundown @ 0x1C001B094 (Etw_UcxControllerRundown.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0008FDC (UsbDevice_WalkTree.c)
 *     Etw_UcxDeviceRundown @ 0x1C001B730 (Etw_UcxDeviceRundown.c)
 *     Etw_UcxEndpointRundown @ 0x1C001B970 (Etw_UcxEndpointRundown.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

void __fastcall Etw_UcxDeviceTreeRundown(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r14
  PVOID PoolWithTag; // rdi
  _QWORD *v6; // rsi
  KIRQL v7; // al
  unsigned int v8; // ebx
  __int64 v9; // rbp
  KIRQL v10; // al
  KIRQL v11; // r12
  unsigned int v12; // eax
  __int64 v13; // rcx
  _QWORD *v14; // r14
  __int64 v15; // r15
  __int64 v16; // rbx
  _QWORD *v17; // rbx
  PVOID v18; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-40h]
  int v20; // [rsp+3Ch] [rbp-3Ch]
  _QWORD *v21; // [rsp+40h] [rbp-38h]
  int v22; // [rsp+48h] [rbp-30h]
  int v23; // [rsp+4Ch] [rbp-2Ch]

  v2 = (KSPIN_LOCK *)(a2 + 488);
  PoolWithTag = 0LL;
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 488));
  v8 = *(_DWORD *)(a2 + 496);
  v9 = *(unsigned int *)(a2 + 500);
  KeReleaseSpinLock(v2, v7);
  while ( 1 )
  {
    if ( v8 )
    {
      if ( !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 8LL * v8, 0x44434855u);
        if ( !PoolWithTag )
          break;
      }
    }
    if ( (_DWORD)v9 )
    {
      if ( !v6 )
      {
        v6 = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 24LL * (unsigned int)v9, 0x44434855u);
        if ( !v6 )
          goto LABEL_29;
      }
    }
    v10 = KeAcquireSpinLockRaiseToDpc(v2);
    v11 = v10;
    if ( !*(_QWORD *)(a2 + 344) )
    {
      KeReleaseSpinLock(v2, v10);
LABEL_29:
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x44434855u);
      break;
    }
    if ( v8 >= *(_DWORD *)(a2 + 496) )
    {
      v12 = *(_DWORD *)(a2 + 500);
      if ( (unsigned int)v9 >= v12 )
      {
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 8LL * v8);
        if ( v6 )
          memset(v6, 0, 24 * v9);
        v13 = *(_QWORD *)(a2 + 344);
        v20 = 0;
        v23 = 0;
        v18 = PoolWithTag;
        v19 = v8;
        v21 = v6;
        v22 = v9;
        UsbDevice_WalkTree(
          *(_QWORD *)(v13 + 184),
          1,
          (void (__fastcall *)(__int64, __int64))Etw_UcxDeviceTreeRundownWalkCallback,
          (__int64)&v18);
        KeReleaseSpinLock(v2, v11);
        if ( v8 )
        {
          v14 = PoolWithTag;
          v15 = v8;
          do
          {
            v16 = *v14;
            Etw_UcxDeviceRundown(a1, *v14);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(v16 + 16),
              Etw_UcxDeviceTreeRundownWalkCallback,
              544LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            ++v14;
            --v15;
          }
          while ( v15 );
        }
        if ( (_DWORD)v9 )
        {
          v17 = v6 + 2;
          do
          {
            Etw_UcxEndpointRundown(a1, *(v17 - 2), *(v17 - 1), *v17);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(*(v17 - 1) + 8LL),
              Etw_UcxDeviceTreeRundownWalkCallback,
              567LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            if ( *v17 )
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
                WdfDriverGlobals,
                *(_QWORD *)(*v17 + 8LL),
                Etw_UcxDeviceTreeRundownWalkCallback,
                572LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            v17 += 3;
            --v9;
          }
          while ( v9 );
        }
        goto LABEL_29;
      }
      v9 = v12;
      KeReleaseSpinLock(v2, v11);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0x44434855u);
        v6 = 0LL;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 496);
      KeReleaseSpinLock(v2, v10);
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0x44434855u);
        PoolWithTag = 0LL;
      }
    }
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0x44434855u);
}
