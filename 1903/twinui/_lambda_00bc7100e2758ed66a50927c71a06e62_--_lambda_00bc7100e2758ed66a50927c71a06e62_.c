/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180325838
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x180325130 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180327F90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__that,
        __int64 a2)
{
  CCurrentLocationRequest *v4; // rcx

  __that->ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(__that);
  __that[1].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 8);
  LODWORD(__that[2].ptr_) = *(_DWORD *)(a2 + 16);
  v4 = *(CCurrentLocationRequest **)(a2 + 24);
  __that[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v4;
  if ( v4 )
    v4->AddRef(v4);
}
