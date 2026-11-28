/*
 * XREFs of Controller_SystemThread @ 0x1C0011750
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemCallback @ 0x1C0011620 (Controller_ForwardProgressWorkItemCallback.c)
 */

void __fastcall Controller_SystemThread(_BYTE *StartContext)
{
  struct _KEVENT *v1; // r15
  struct _KEVENT *v3; // rbp
  KSPIN_LOCK *v4; // r14
  KIRQL v5; // al
  KIRQL v6; // r12
  _QWORD *v7; // rdi
  PVOID *v8; // rsi
  _QWORD *v9; // rcx
  _QWORD *v10; // r13
  __int64 v11; // rcx
  struct _KEVENT *v12; // rax

  v1 = (struct _KEVENT *)(StartContext + 1056);
  v3 = (struct _KEVENT *)(StartContext + 1056);
  v4 = (KSPIN_LOCK *)(StartContext + 1024);
  while ( 1 )
  {
    if ( !KeReadStateEvent(v3) )
      StartContext[1138] = 1;
    KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
    StartContext[1138] = 0;
    v5 = KeAcquireSpinLockRaiseToDpc(v4);
    v6 = v5;
    if ( StartContext[1139] )
      break;
    v7 = StartContext + 1032;
    v8 = (PVOID *)*((_QWORD *)StartContext + 129);
    if ( v8[1] != StartContext + 1032 || (v9 = *v8, *((PVOID **)*v8 + 1) != v8) )
      __fastfail(3u);
    *v7 = v9;
    v9[1] = v7;
    v10 = (_QWORD *)*v7;
    if ( (_QWORD *)*v7 == v7 )
      KeClearEvent(v1);
    KeReleaseSpinLock(v4, v6);
    Controller_ForwardProgressWorkItemCallback(v11, (__int64)(v8 - 1));
    v12 = v1;
    if ( v10 != v7 )
      v12 = v3;
    v3 = v12;
  }
  KeReleaseSpinLock(v4, v5);
  PsTerminateSystemThread(0);
}
