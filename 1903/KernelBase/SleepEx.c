/*
 * XREFs of SleepEx @ 0x18004FB80
 * Callers:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18000745C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180043544 (-WerpAcquirePebLock@@YAJXZ.c)
 *     Sleep @ 0x18004FB70 (Sleep.c)
 *     Beep @ 0x1800F8040 (Beep.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall SleepEx(DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  NTSTATUS v5; // eax
  NTSTATUS v6; // edi
  DWORD result; // eax
  LARGE_INTEGER Interval; // [rsp+20h] [rbp-78h] BYREF
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+B8h] [rbp+20h] BYREF

  v3 = dwMilliseconds;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( (int)RtlGetCurrentUmsThread(&v10) >= 0 )
  {
    v4 = v10;
    if ( (*(_DWORD *)(v10 + 1264) & 1) == 0 )
      v4 = 0LL;
    v10 = v4;
  }
  else
  {
    v4 = v10;
  }
  if ( bAlertable )
  {
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
    v4 = v10;
  }
  if ( (_DWORD)v3 == -1 )
    Interval.QuadPart = 0x8000000000000000uLL;
  else
    Interval.QuadPart = -10000 * v3;
  if ( v4 )
    *(_DWORD *)(v4 + 1264) |= 0x40u;
  do
  {
    v5 = NtDelayExecution(bAlertable, &Interval);
    v6 = v5;
  }
  while ( bAlertable && v5 == 257 );
  if ( v10 )
  {
    *(_DWORD *)(v10 + 1264) &= ~0x40u;
    v6 = v5;
  }
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  result = 192;
  if ( v6 != 192 )
    return 0;
  return result;
}
