/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0 @ 0x180359DB8
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18035C090 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<invoker>,
        const Microsoft::WRL::ComPtr<CCurrentLocationRequest> *<spRequest>,
        CMarshaledInterface::CMarshalStream **a3)
{
  CMarshaledInterface::CMarshalStream *v6; // rcx

  <invoker>->ptr_ = (IAppLayoutItem *)<spRequest>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (IAppLayoutItem *)<spRequest>[1].ptr_;
  LODWORD(<invoker>[2].ptr_) = <spRequest>[2].ptr_;
  v6 = *a3;
  <invoker>[3].ptr_ = (IAppLayoutItem *)*a3;
  if ( v6 )
    v6->AddRef(v6);
}
