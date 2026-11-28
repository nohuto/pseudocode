/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_1c7878efa08924c1caf7632b9c4ed03a___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x180247370
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_be9391b21ddea3d81276de10f1f5109a___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x1802482BC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802482BC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x18024C19C (_lambda_e86ec6ab8258526a6d2461c576f8b329_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_1c7878efa08924c1caf7632b9c4ed03a___lambda_b1525447a3cb411df713008b2f581e93___(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
