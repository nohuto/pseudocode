/*
 * XREFs of _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x18032596C
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18032A3A0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18032C9C0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<invoker>,
        const Microsoft::WRL::ComPtr<CTargetFileRequest> *<spRequest>,
        CMarshaledInterface::CMarshalStream **a3)
{
  CMarshaledInterface::CMarshalStream *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt

  <invoker>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spRequest>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spRequest>[1].ptr_;
  LODWORD(<invoker>[2].ptr_) = <spRequest>[2].ptr_;
  v6 = *a3;
  <invoker>[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*a3;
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
