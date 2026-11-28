/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803D80E4
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1803DB33C (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803D8AAC (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi

  v7 = operator new(0x1A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
           v7,
           a4,
           a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
