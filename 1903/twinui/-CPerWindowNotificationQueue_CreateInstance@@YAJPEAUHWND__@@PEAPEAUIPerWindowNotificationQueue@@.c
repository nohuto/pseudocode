/*
 * XREFs of ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x18029E420
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x18029D808 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x18029E26C (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPerWindowNotificationQueue_CreateInstance(
        HWND__ *hwnd,
        IPerWindowNotificationQueue **ppPerWindowNotificationQueue)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IPerWindowNotificationQueue **); // rbx
  CPerWindowNotificationQueue *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, IPerWindowNotificationQueue **); // rdi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, IPerWindowNotificationQueue **); // rax
  unsigned int v8; // ebx

  *ppPerWindowNotificationQueue = 0LL;
  v4 = 0LL;
  v5 = (CPerWindowNotificationQueue *)operator new(0x70uLL, &std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    CPerWindowNotificationQueue::CPerWindowNotificationQueue(v5, hwnd);
    v4 = v7;
    v6 = v7;
  }
  if ( v6 )
    v8 = (**v4)(v4, &GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577, ppPerWindowNotificationQueue);
  else
    v8 = -2147024882;
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IPerWindowNotificationQueue **)))(*v6)[2])(v6);
  return v8;
}
