/*
 * XREFs of sub_1C005E480 @ 0x1C005E480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C0015C14 @ 0x1C0015C14 (sub_1C0015C14.c)
 *     sub_1C0015E2C @ 0x1C0015E2C (sub_1C0015E2C.c)
 *     sub_1C00160C8 @ 0x1C00160C8 (sub_1C00160C8.c)
 */

__int64 __fastcall sub_1C005E480(LPCGUID SettingGuid, int *Value, ULONG ValueLength, struct _KEVENT *Context)
{
  __int64 v5; // r10
  int v6; // ebx
  int v7; // r8d
  int v8; // r9d
  bool v9; // zf
  __int64 Flink; // rbp
  NTSTATUS v12; // r14d
  int v13; // ebx

  v5 = 0x404BD277EE12F906LL - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == 0x404BD277EE12F906LL )
    v5 = 0xF56D571AFAE5DAB6uLL - *(_QWORD *)SettingGuid->Data4;
  if ( v5 || !Value || ValueLength != 4 )
    return 3221225473LL;
  v6 = *Value;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Context[63], Executive, 0, 0, 0LL);
  v9 = BYTE4(Context[62].Header.WaitListHead.Blink) == 0;
  BYTE5(Context[62].Header.WaitListHead.Blink) = v6;
  if ( !v9 )
  {
    KeSetEvent(Context + 63, 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  Flink = (__int64)Context->Header.WaitListHead.Flink->Flink;
  sub_1C000BBD0(Flink, 5, v7, v8);
  v12 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Flink + 32), 0LL, File, 1u, 0x20u);
  if ( v12 >= 0 )
  {
    if ( v6 )
    {
      v13 = v6 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
          sub_1C0015E2C((__int64)Context);
      }
      else
      {
        sub_1C00160C8((__int64)Context);
      }
    }
    else
    {
      sub_1C0015C14((__int64)Context);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Flink + 32), 0LL, 0x20u);
    KeSetEvent(Context + 63, 0, 0);
    KeLeaveCriticalRegion();
    sub_1C0005C00((volatile signed __int32 *)Flink, 5);
    return 0LL;
  }
  KeSetEvent(Context + 63, 0, 0);
  KeLeaveCriticalRegion();
  sub_1C0005C00((volatile signed __int32 *)Flink, 5);
  return (unsigned int)v12;
}
