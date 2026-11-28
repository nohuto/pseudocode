/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803A59EC
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1803A85B8 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803A5DB8 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx

  v7 = operator new(0x1A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
           v7,
           a4,
           a3);
  else
    v8 = 0LL;
  v9 = v8 == 0 ? 0x8007000E : 0;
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
  return v9;
}
