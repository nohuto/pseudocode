/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ef3ca70a7f45bda76a047eafcb9e0181___ @ 0x1801BBF1C
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801C0C18 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181_____lambda_ef3ca70a7f45bda76a047eafcb9e0181___ @ 0x1801BAFCC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ef3ca70a7f45bda76a047eafcb9e0181___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181_____lambda_ef3ca70a7f45bda76a047eafcb9e0181___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
