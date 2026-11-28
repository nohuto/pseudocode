/*
 * XREFs of sub_1C0020DFC @ 0x1C0020DFC
 * Callers:
 *     sub_1C0020D44 @ 0x1C0020D44 (sub_1C0020D44.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0020BA8 @ 0x1C0020BA8 (sub_1C0020BA8.c)
 */

char __fastcall sub_1C0020DFC(unsigned __int64 a1)
{
  char v2; // bp
  _QWORD **v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  void (__fastcall *v6)(unsigned __int64, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 56), &LockHandle);
  v3 = (_QWORD **)(a1 + 40);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 || *(_BYTE *)(a1 + 64) )
      break;
    v2 = 1;
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    v5[1] = v3;
    if ( sub_1C0020BA8(a1, (__int64)v4) )
    {
      *(_BYTE *)(a1 + 64) = 1;
    }
    else
    {
      v6 = (void (__fastcall *)(unsigned __int64, _QWORD))v4[3];
      if ( v6 )
        v6(a1, v4[4]);
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
