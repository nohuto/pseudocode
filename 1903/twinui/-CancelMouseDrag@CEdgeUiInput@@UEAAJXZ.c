/*
 * XREFs of ?CancelMouseDrag@CEdgeUiInput@@UEAAJXZ @ 0x1801F7C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800378E0 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F8144 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::CancelMouseDrag(CEdgeUiInput *this)
{
  int v1; // ebx
  unsigned __int64 *p_nTemporaryDisableTimerId; // rsi
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( LOBYTE(this->_spFullScreenManager.ptr_) )
  {
    p_nTemporaryDisableTimerId = &this[-1]._nTemporaryDisableTimerId;
    v1 = CEdgeUiInput::_CancelMouseDrag((CEdgeUiInput *)((char *)this - 24));
    if ( v1 >= 0 )
    {
      spCallback.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1]._ptLastLocation,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
        v1 = spCallback.ptr_->MouseDragEnd(
               spCallback.ptr_,
               (IEdgeUiInput *)((unsigned __int64)this & -(__int64)(p_nTemporaryDisableTimerId != 0LL)));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
    }
  }
  return (unsigned int)v1;
}
