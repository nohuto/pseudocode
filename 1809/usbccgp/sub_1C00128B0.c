/*
 * XREFs of sub_1C00128B0 @ 0x1C00128B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C00137E4 @ 0x1C00137E4 (sub_1C00137E4.c)
 */

void __fastcall sub_1C00128B0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char v6; // bl
  int v7; // eax
  int v8; // edx
  KIRQL v9; // bp
  int v10; // edx

  v6 = 1;
  if ( IoStatus->Status < 0 || *(_DWORD *)(Context + 4) == 1 )
  {
LABEL_12:
    if ( !*(_BYTE *)(Context + 1362) || *(_DWORD *)(Context + 576) == 2 )
      sub_1C0012D14((PVOID)Context);
    else
      sub_1C00137E4((PVOID)Context);
    return;
  }
  v7 = sub_1C00036A0((POWER_STATE)1, 0LL, 0LL, Context);
  if ( v7 != 259 && v7 != -2147483631 )
  {
    LOBYTE(v8) = 2;
    sub_1C00055E0(*(_QWORD *)(Context + 1368), v8, 8, 27, (__int64)&unk_1C0015298);
    goto LABEL_12;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 344));
  if ( !KeReadStateEvent((PRKEVENT)(Context + 312)) )
  {
    *(_DWORD *)(Context + 1228) |= 8u;
    v6 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 344), v9);
  if ( v6 )
  {
    if ( (int)sub_1C000ABD0(Context, sub_1C00141D0, 0LL) >= 0 )
    {
      LOBYTE(v10) = 4;
      sub_1C00055E0(*(_QWORD *)(Context + 1368), v10, 3, 26, (__int64)&unk_1C0015298);
      v6 = 0;
    }
    if ( v6 )
      goto LABEL_12;
  }
}
