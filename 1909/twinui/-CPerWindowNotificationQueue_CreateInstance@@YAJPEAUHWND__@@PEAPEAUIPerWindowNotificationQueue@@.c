/*
 * XREFs of ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x18029D210
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x18029C5F8 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x18029D05C (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPerWindowNotificationQueue_CreateInstance(
        CallerIdentity *a1,
        struct IPerWindowNotificationQueue **a2)
{
  CPerWindowNotificationQueue *v4; // rbx
  CPerWindowNotificationQueue *v5; // rax
  CPerWindowNotificationQueue *v6; // rdi
  unsigned int v7; // ebx

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CPerWindowNotificationQueue *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    v4 = CPerWindowNotificationQueue::CPerWindowNotificationQueue(v5, a1);
    v6 = v4;
  }
  if ( v6 )
    v7 = (**(__int64 (__fastcall ***)(CPerWindowNotificationQueue *, GUID *, struct IPerWindowNotificationQueue **))v4)(
           v4,
           &GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577,
           a2);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(CPerWindowNotificationQueue *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
