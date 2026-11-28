/*
 * XREFs of UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x1802F82F4
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1802F9320 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180095FD0 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(HWND *a1, __int64 a2)
{
  _QWORD *v4; // rax
  WPARAM v5; // rdi
  signed int Error; // ebx

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (WPARAM)v4;
  if ( v4 )
  {
    *v4 = off_1804016F0;
    v4[1] = *(_QWORD *)a2;
    Microsoft::WRL::WeakRef::WeakRef(
      (Microsoft::WRL::WeakRef *)(v4 + 2),
      (const struct Microsoft::WRL::WeakRef *)(a2 + 8));
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 16);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(v5 + 24));
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 24);
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v5 = 0LL;
  }
  Error = v5 == 0 ? 0x8007000E : 0;
  if ( v5 )
  {
    if ( PostMessageW(*a1, 0x402u, v5, 0LL) )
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
  return (unsigned int)Error;
}
