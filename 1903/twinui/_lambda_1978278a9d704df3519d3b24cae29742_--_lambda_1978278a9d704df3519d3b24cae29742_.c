/*
 * XREFs of _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x180325900
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x180325220 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18032A3A0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x18032AF7C (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18032C9C0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__that,
        __int64 a2)
{
  CTargetFileRequest *v4; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt

  __that->ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(__that);
  __that[1].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 8);
  LODWORD(__that[2].ptr_) = *(_DWORD *)(a2 + 16);
  v4 = *(CTargetFileRequest **)(a2 + 24);
  __that[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v4;
  if ( v4 )
  {
    rawValue = v4->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v6 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, rawValue + 1, rawValue);
      if ( v6 == rawValue )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
}
