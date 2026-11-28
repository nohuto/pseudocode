/*
 * XREFs of sub_1C0005C50 @ 0x1C0005C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C000C7F4 @ 0x1C000C7F4 (sub_1C000C7F4.c)
 */

void __fastcall sub_1C0005C50(char *PeekContext, _IRP *Tag, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbp
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // r14
  PIRP v9; // rax
  _IRP *v10; // rbp
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_QWORD *)PeekContext + 29);
  v5 = *((_QWORD *)Tag + 23);
  if ( a3 < 0 )
    sub_1C0005790(*(_QWORD *)(v3 + 1368), 4u, 3u, 0x3Eu, (__int64)&unk_1C0015298, *((_QWORD *)PeekContext + 28), Tag);
  v7 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
  *((_DWORD *)PeekContext + 4) = 1;
  PoSetPowerState(v7, *(POWER_STATE_TYPE *)(v5 + 16), *(POWER_STATE *)(v5 + 24));
  v8 = *((_QWORD *)PeekContext + 29);
  v9 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 12) = 0;
    LODWORD(v14) = 0;
    sub_1C0005870(*(_QWORD *)(v8 + 1368), 4u, 7u, 0x21u, (__int64)&unk_1C0015288, v9, v14);
    IofCompleteRequest(v10, 0);
    sub_1C00031C0(v8, (__int64)v10);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), v10, 0x20u);
  }
  if ( *(_BYTE *)(v3 + 1362) )
  {
    sub_1C000C7F4(v3, PeekContext, Tag, 2LL);
  }
  else
  {
    PoStartNextPowerIrp(Tag);
    *((_DWORD *)Tag + 12) = 0;
    IofCompleteRequest(Tag, 0);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
    v11 = *(__int64 **)(v3 + 232);
    if ( v11 != (__int64 *)(v3 + 232) )
    {
      while ( 1 )
      {
        v12 = (__int64 *)*v11;
        if ( (_IRP *)v11[3] == Tag )
          break;
        v11 = (__int64 *)*v11;
        if ( v12 == (__int64 *)(v3 + 232) )
          goto LABEL_10;
      }
      if ( (__int64 *)v12[1] != v11 || (v13 = (__int64 **)v11[1], *v13 != v11) )
        __fastfail(3u);
      *v13 = v12;
      v12[1] = (__int64)v13;
      ExFreePoolWithTag(v11 - 1, 0x43627355u);
    }
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), Tag, 0x20u);
  }
}
