/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x1C0179940
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C009EF10 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppResetAutoConfiguredSettings @ 0x1C0095460 (IppResetAutoConfiguredSettings.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009770C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  char v4; // r12
  _QWORD *v5; // r15
  _QWORD *v6; // rdi
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  __int64 v10; // [rsp+38h] [rbp-59h] BYREF
  _DWORD *v11; // [rsp+40h] [rbp-51h]
  __int64 v12; // [rsp+48h] [rbp-49h]
  _QWORD *v13; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+58h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+70h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-9h] BYREF
  _DWORD v17[8]; // [rsp+A0h] [rbp+Fh] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v15, 0, sizeof(v15));
  memset(&v14, 0, sizeof(v14));
  memset(v17, 0, sizeof(v17));
  v10 = 0LL;
  v4 = 0;
  v11 = 0LL;
  v12 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 17752), &LockHandle);
  while ( *(_DWORD *)(a1 + 17760) )
    ;
  if ( *(_BYTE *)(a1 + 17612) != a2 )
  {
    v5 = (_QWORD *)(a1 + 17768);
    *(_BYTE *)(a1 + 17612) = a2;
    v6 = *(_QWORD **)(a1 + 17768);
    v13 = (_QWORD *)(a1 + 17768);
    while ( v6 != v5 )
    {
      v7 = (__int64)(v6 - 19);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v6 + 29, &v15);
      while ( *((_DWORD *)v6 + 60) )
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 288), &v14);
      while ( *(_DWORD *)(v7 + 296) )
        ;
      v8 = *(_QWORD **)(v7 + 360);
      if ( v8 != (_QWORD *)(v7 + 360) )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v8 - 8), 1LL, 0LL) )
              v4 = 1;
          }
          else
          {
            v10 = *(v8 - 4);
            v11 = v17;
            LODWORD(v12) = 32;
            if ( (*(int (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v7 + 112) + 24LL) + 24LL))(&v10) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v8 - 8), v17[0], v17[1]) )
            {
              v4 = 1;
            }
          }
          v8 = (_QWORD *)*v8;
        }
        while ( v8 != (_QWORD *)(v7 + 360) );
        v5 = v13;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
      if ( v4 )
        IppResetAutoConfiguredSettings(v7, 8LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
      v6 = (_QWORD *)*v6;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
