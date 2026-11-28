/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_64533412fd34a396319fc786cc8eb40f___ @ 0x1803C71DC
 * Callers:
 *     _lambda_0eebbedd18e23224405e1fb0f46f1267_::operator() @ 0x1803C7468 (_lambda_0eebbedd18e23224405e1fb0f46f1267_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f_____lambda_64533412fd34a396319fc786cc8eb40f___ @ 0x1803C6C5C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_64533412fd34a396319fc786cc8eb40f___(
        __int64 a1,
        __int64 a2)
{
  LPVOID v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f_____lambda_64533412fd34a396319fc786cc8eb40f___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
