/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x18032E684
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x18032E2EC (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032FA30 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__that,
        __int64 a2)
{
  CFileUpdateRequest *v4; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt

  __that->ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(__that);
  __that[1].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 8);
  LODWORD(__that[2].ptr_) = *(_DWORD *)(a2 + 16);
  v4 = *(CFileUpdateRequest **)(a2 + 24);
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
