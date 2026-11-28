/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0 @ 0x18032E6F0
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032FA30 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<invoker>,
        const Microsoft::WRL::ComPtr<CFileUpdateRequest> *<spRequest>,
        CMarshaledInterface::CMarshalStream **a3)
{
  CMarshaledInterface::CMarshalStream *v6; // rdx
  signed __int64 ptr; // rax
  signed __int64 v8; // rtt

  <invoker>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spRequest>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spRequest>[1].ptr_;
  LODWORD(<invoker>[2].ptr_) = <spRequest>[2].ptr_;
  v6 = *a3;
  <invoker>[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*a3;
  if ( v6 )
  {
    ptr = (signed __int64)v6[1].m_stream.ptr_;
    while ( ptr >= 0 )
    {
      v8 = ptr;
      ptr = _InterlockedCompareExchange64((volatile signed __int64 *)&v6[1].m_stream, ptr + 1, ptr);
      if ( v8 == ptr )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * ptr + 16));
  }
}
