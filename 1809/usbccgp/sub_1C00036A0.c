/*
 * XREFs of sub_1C00036A0 @ 0x1C00036A0
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0002ED0 @ 0x1C0002ED0 (sub_1C0002ED0.c)
 *     sub_1C00068C0 @ 0x1C00068C0 (sub_1C00068C0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C00128B0 @ 0x1C00128B0 (sub_1C00128B0.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005AC0 @ 0x1C0005AC0 (sub_1C0005AC0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0011A5C @ 0x1C0011A5C (sub_1C0011A5C.c)
 */

__int64 __fastcall sub_1C00036A0(
        POWER_STATE PowerState,
        PREQUEST_POWER_COMPLETE CompletionFunction,
        PVOID Context,
        __int64 a4)
{
  char SystemState; // bp
  KIRQL v9; // al
  int v10; // edx
  KIRQL v11; // r13
  NTSTATUS v12; // eax
  int v13; // edx
  unsigned __int32 v14; // esi
  int v16; // edx
  PIRP *Irp; // [rsp+28h] [rbp-30h]

  SystemState = 0;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 344));
    v11 = v9;
    if ( *(_DWORD *)(a4 + 336) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v9);
      LOBYTE(v16) = 4;
      sub_1C00055E0(*(_QWORD *)(a4 + 1368), v16, 3, 70, (__int64)&unk_1C0015298);
      return 2147483665LL;
    }
    *(POWER_STATE *)(a4 + 336) = PowerState;
    LOBYTE(v10) = 4;
    sub_1C00055E0(
      *(_QWORD *)(a4 + 1368),
      v10,
      PowerState.SystemState + 2,
      PowerState.SystemState + 70,
      (__int64)&unk_1C0015298);
    KeResetEvent((PRKEVENT)(a4 + 312));
    *(_BYTE *)(a4 + 352) = PowerState.SystemState;
    KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v11);
    if ( !CompletionFunction )
    {
      sub_1C0005AC0(a4, 1601662800LL, aT0ds);
      CompletionFunction = (PREQUEST_POWER_COMPLETE)sub_1C0003280;
      SystemState = PowerState.SystemState;
    }
  }
  v12 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a4 + 32), 2u, PowerState, CompletionFunction, Context, 0LL);
  v14 = v12;
  if ( v12 != 259 )
  {
    LODWORD(Irp) = v12;
    LOBYTE(v13) = 2;
    sub_1C00066F0(*(_QWORD *)(a4 + 1368), v13, 8, 72, (__int64)&unk_1C0015298, Irp);
    if ( PowerState.SystemState == PowerSystemWorking && (int)sub_1C0011A5C(a4, sub_1C0003310) < 0 )
      sub_1C0003310((char *)a4);
    if ( SystemState )
    {
      sub_1C00031C0(a4, (__int64)aT0ds);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 200), aT0ds, 0x20u);
    }
  }
  return v14;
}
