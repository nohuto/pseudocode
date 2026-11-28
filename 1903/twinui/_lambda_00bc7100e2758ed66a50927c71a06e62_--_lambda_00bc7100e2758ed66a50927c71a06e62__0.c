/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0 @ 0x18032589C
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180327F90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<invoker>,
        const Microsoft::WRL::ComPtr<CCurrentLocationRequest> *<spRequest>,
        CMarshaledInterface::CMarshalStream **a3)
{
  CMarshaledInterface::CMarshalStream *v6; // rcx

  <invoker>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spRequest>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spRequest>[1].ptr_;
  LODWORD(<invoker>[2].ptr_) = <spRequest>[2].ptr_;
  v6 = *a3;
  <invoker>[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*a3;
  if ( v6 )
    v6->AddRef(v6);
}
