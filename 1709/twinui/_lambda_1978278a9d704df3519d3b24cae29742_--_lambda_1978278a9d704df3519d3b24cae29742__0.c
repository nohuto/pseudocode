/*
 * XREFs of _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x18035F4D0
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18035DFB0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x180360E80 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<invoker>,
        const Microsoft::WRL::ComPtr<CTargetFileRequest> *<spRequest>,
        CMarshaledInterface::CMarshalStream **a3)
{
  CMarshaledInterface::CMarshalStream *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt

  <invoker>->ptr_ = (IAppLayoutItem *)<spRequest>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (IAppLayoutItem *)<spRequest>[1].ptr_;
  LODWORD(<invoker>[2].ptr_) = <spRequest>[2].ptr_;
  v6 = *a3;
  <invoker>[3].ptr_ = (IAppLayoutItem *)*a3;
  if ( v6 )
  {
    v7 = *(_QWORD *)&v6[1].gap8;
    while ( v7 >= 0 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&v6[1].gap8, v7 + 1, v7);
      if ( v8 == v7 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v7 + 16));
  }
}
