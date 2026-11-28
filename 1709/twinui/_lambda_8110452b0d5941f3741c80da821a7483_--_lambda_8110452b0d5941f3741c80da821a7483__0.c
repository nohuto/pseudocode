/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0 @ 0x180362C94
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180363ED0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<invoker>,
        const Microsoft::WRL::ComPtr<CFileUpdateRequest> *<spRequest>,
        CMarshaledInterface::CMarshalStream **a3)
{
  CMarshaledInterface::CMarshalStream *v6; // rdx
  signed __int64 ptr; // rax
  signed __int64 v8; // rtt

  <invoker>->ptr_ = (IAppLayoutItem *)<spRequest>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (IAppLayoutItem *)<spRequest>[1].ptr_;
  LODWORD(<invoker>[2].ptr_) = <spRequest>[2].ptr_;
  v6 = *a3;
  <invoker>[3].ptr_ = (IAppLayoutItem *)*a3;
  if ( v6 )
  {
    ptr = (signed __int64)v6[1]._spStream.ptr_;
    while ( ptr >= 0 )
    {
      v8 = ptr;
      ptr = _InterlockedCompareExchange64((volatile signed __int64 *)&v6[1]._spStream, ptr + 1, ptr);
      if ( v8 == ptr )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * ptr + 16));
  }
}
