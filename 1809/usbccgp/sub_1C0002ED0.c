/*
 * XREFs of sub_1C0002ED0 @ 0x1C0002ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002D98 @ 0x1C0002D98 (sub_1C0002D98.c)
 *     sub_1C0003090 @ 0x1C0003090 (sub_1C0003090.c)
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 */

__int64 __fastcall sub_1C0002ED0(PDEVICE_OBJECT DeviceObject, _IRP *Irp, char *Context)
{
  __int64 v3; // rcx
  char v4; // bl
  _IRP *v6; // rdi
  int v7; // esi
  int v8; // edx
  int v9; // r8d
  int v10; // eax
  int v11; // edx
  int v12; // r14d
  int v14; // eax
  int v15; // edx
  KIRQL v16; // r15
  LONG StateEvent; // eax
  unsigned int v18; // ecx
  int v19; // [rsp+28h] [rbp-30h]
  POWER_STATE v20; // [rsp+30h] [rbp-28h]

  v3 = *((_QWORD *)Irp + 23);
  v4 = 0;
  v6 = Irp;
  if ( *((_BYTE *)Irp + 65) )
    *(_BYTE *)(v3 + 3) |= 1u;
  if ( *((int *)Irp + 12) < 0 )
  {
    v19 = *((_DWORD *)Irp + 12);
    LOBYTE(Irp) = 2;
    sub_1C00066F0(*((_QWORD *)Context + 171), (_DWORD)Irp, 8, 15, (__int64)&unk_1C0015298, v19);
    v12 = *((_DWORD *)v6 + 12);
LABEL_15:
    PoStartNextPowerIrp(v6);
    *((_DWORD *)v6 + 12) = v12;
    IofCompleteRequest(v6, 0);
    sub_1C00031C0(Context, v6);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v6, 0x20u);
    return 3221225494LL;
  }
  v7 = *(_DWORD *)(v3 + 24);
  if ( v7 == 1 )
  {
    sub_1C0003090(*((_QWORD *)Context + 171), (_DWORD)Irp, (_DWORD)Context, 18);
    v14 = sub_1C00036A0((POWER_STATE)1, 0LL, 0LL);
    if ( v14 < 0 )
    {
      LOBYTE(v15) = 2;
      sub_1C00066F0(*((_QWORD *)Context + 171), v15, 8, 19, (__int64)&unk_1C0015298, v14, 1);
    }
    v12 = *((_DWORD *)v6 + 12);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
    if ( (*((_DWORD *)Context + 307) & 1) != 0 )
    {
      StateEvent = KeReadStateEvent((PRKEVENT)Context + 13);
      v18 = *((_DWORD *)Context + 307) & 0xFFFFFFFE;
      *((_DWORD *)Context + 307) = v18;
      if ( StateEvent )
      {
        v4 = 1;
      }
      else
      {
        *((_DWORD *)Context + 307) = v18 | 4;
        v4 = 0;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v16);
    if ( v4 )
      sub_1C000ABD0(Context, sub_1C0013970, 0LL);
    goto LABEL_15;
  }
  if ( v7 != 5 && (v7 < 2 || v7 > 6) )
  {
    LOBYTE(Irp) = 2;
    sub_1C00066F0(*((_QWORD *)Context + 171), (_DWORD)Irp, 8, 20, (__int64)&unk_1C0015298, *(_DWORD *)(v3 + 24));
    v12 = *((_DWORD *)v6 + 12);
    goto LABEL_15;
  }
  v20.SystemState = sub_1C0002D98((__int64)Context, v7);
  sub_1C0003090(*((_QWORD *)Context + 171), v8, v9, 16);
  v10 = sub_1C00036A0(v20, (PREQUEST_POWER_COMPLETE)sub_1C00029C0, v6);
  v12 = v10;
  if ( v10 != 259 )
  {
    LOBYTE(v11) = 2;
    sub_1C00066F0(*((_QWORD *)Context + 171), v11, 8, 17, (__int64)&unk_1C0015298, v10, v20.SystemState);
    goto LABEL_15;
  }
  return 3221225494LL;
}
