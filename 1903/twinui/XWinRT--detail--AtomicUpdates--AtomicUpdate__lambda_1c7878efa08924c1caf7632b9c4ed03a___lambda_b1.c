/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_1c7878efa08924c1caf7632b9c4ed03a___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x180248640
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_be9391b21ddea3d81276de10f1f5109a___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x18024958C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18024958C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x18024D3F0 (_lambda_e86ec6ab8258526a6d2461c576f8b329_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_1c7878efa08924c1caf7632b9c4ed03a___lambda_b1525447a3cb411df713008b2f581e93___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_be9391b21ddea3d81276de10f1f5109a>::()::__l2::<lambda_1c7878efa08924c1caf7632b9c4ed03a> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_b1525447a3cb411df713008b2f581e93> *undo)
{
  volatile signed __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v3 = *pValue;
  while ( 1 )
  {
    v7 = (*op->pThis)->_spVector.ptr_->GetMany((*op->pThis)->_spVector.ptr_, v3, *op->capacity, *op->value, *op->actual);
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + **op->actual;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()(undo, v9, v8);
  }
  return (unsigned int)v8;
}
