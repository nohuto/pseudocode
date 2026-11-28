/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180010EEC
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180010D9C (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180010F78 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--CSimpleRu.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(
        const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *func)
{
  const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi

  v2 = (const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *)operator new(
                                                                                                  0x68uLL,
                                                                                                  &std::nothrow);
  if ( v2 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = ((__int64 (__fastcall *)(IObjectArray *, __int64, const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *, const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *, int))func->spListeners.ptr_->GetCount)(
           func->spListeners.ptr_,
           v4,
           func,
           func,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
