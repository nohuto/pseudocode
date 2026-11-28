/*
 * XREFs of UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x180379C4C
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18037A870 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x1801124EC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

__int64 __fastcall UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(
        const CSettingsFlow::Show::__l14::<lambda_4b52c297514503922703149595c959d6> *func,
        __int64 a2)
{
  Microsoft::WRL::WeakRef *v4; // rax
  WPARAM v5; // rbx
  int Error; // edi

  v4 = (Microsoft::WRL::WeakRef *)operator new(0x30uLL, &std::nothrow);
  v5 = (WPARAM)v4;
  if ( v4 )
  {
    v4->ptr_ = (IWeakReference *)UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_vftable_;
    v4[1].ptr_ = *(IWeakReference **)a2;
    Microsoft::WRL::WeakRef::WeakRef(v4 + 2, (const Microsoft::WRL::WeakRef *)(a2 + 8));
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 16);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)(v5 + 24));
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 24);
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( PostMessageW((HWND)func->__this, 0x402u, v5, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)v5 + 8LL))(v5, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
