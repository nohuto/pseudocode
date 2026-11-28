/*
 * XREFs of ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14008C320
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008BE10 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000486C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x14003D92E (memcpy_0.c)
 *     NotifyAllocate @ 0x14008C6A8 (NotifyAllocate.c)
 */

void __fastcall RecordHungSubscribersIntoBlackbox(struct _NOTIFICATION_CLIENT_DEF *a1, int a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rdi
  unsigned int v6; // ebp
  _WORD *v7; // rsi
  __int64 v8; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  NTSTATUS v11; // eax
  __int128 InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  InputBuffer = 0LL;
  v13 = 0LL;
  v4 = RtlEnterCriticalSection(&g_HungNotificationListLock);
  RtlNtStatusToDosError(v4);
  v5 = -1LL;
  v6 = 32;
  v7 = (_WORD *)(*((_QWORD *)a1 + 7) + 34LL);
  if ( *((_QWORD *)a1 + 7) != -34LL )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v6 = 2 * v8 + 34;
  }
  v9 = (_DWORD *)NotifyAllocate(v6);
  v14 = v9;
  v10 = v9;
  if ( v9 )
  {
    *v9 = 1;
    v9[1] = v6;
    v9[6] = *((_DWORD *)a1 + 12);
    v9[2] = a2;
    *((_QWORD *)v9 + 2) = a1;
    if ( v7 )
    {
      do
        ++v5;
      while ( v7[v5] );
      memcpy_0(v9 + 7, v7, 2 * v5);
      *((_WORD *)v10 + v5 + 14) = 0;
    }
    DWORD2(v13) = 5;
    *(_QWORD *)&InputBuffer = v10;
    *((_QWORD *)&InputBuffer + 1) = v6;
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  }
  v11 = RtlLeaveCriticalSection(&g_HungNotificationListLock);
  RtlNtStatusToDosError(v11);
}
