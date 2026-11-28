/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x180362C2C
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x180362754 (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180363ED0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *__that,
        __int64 a2)
{
  CFileUpdateRequest *v4; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt

  __that->ptr_ = *(IAppLayoutItem **)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(__that);
  __that[1].ptr_ = *(IAppLayoutItem **)(a2 + 8);
  LODWORD(__that[2].ptr_) = *(_DWORD *)(a2 + 16);
  v4 = *(CFileUpdateRequest **)(a2 + 24);
  __that[3].ptr_ = (IAppLayoutItem *)v4;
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
