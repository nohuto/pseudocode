/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x1C014A840
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C01451AC (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C007E14C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C007F308 (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v5; // r15
  _QWORD *v6; // r12
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  _QWORD *v9; // rbx
  _QWORD *v10; // [rsp+28h] [rbp-59h]
  _QWORD v11[2]; // [rsp+30h] [rbp-51h] BYREF
  int v12; // [rsp+40h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+48h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+60h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-9h] BYREF
  _DWORD v16[8]; // [rsp+90h] [rbp+Fh] BYREF

  v2 = a1 + 17760;
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 17760), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( *(_BYTE *)(a1 + 17620) != a2 )
  {
    v6 = (_QWORD *)(a1 + 17776);
    *(_BYTE *)(a1 + 17620) = a2;
    v7 = *(_QWORD **)(a1 + 17776);
    v10 = (_QWORD *)(a1 + 17776);
    while ( v7 != v6 )
    {
      v8 = v7 - 19;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 29, &v14);
      while ( *((_DWORD *)v7 + 60) )
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v8 + 36, &v13);
      while ( *((_DWORD *)v8 + 74) )
        ;
      v9 = (_QWORD *)v8[45];
      if ( v9 != v8 + 45 )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v9 - 8), 1LL, 0LL) )
              v5 = 1;
          }
          else
          {
            v11[0] = *(v9 - 4);
            v11[1] = v16;
            v12 = 32;
            if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v8[14] + 24LL) + 24LL))(v11) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v9 - 8), v16[0], v16[1]) )
            {
              v5 = 1;
            }
          }
          v9 = (_QWORD *)*v9;
        }
        while ( v9 != v8 + 45 );
        v6 = v10;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v13);
      if ( v5 )
        IppResetAutoConfiguredSettings((__int64)(v7 - 19), 8u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
      v7 = (_QWORD *)*v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
