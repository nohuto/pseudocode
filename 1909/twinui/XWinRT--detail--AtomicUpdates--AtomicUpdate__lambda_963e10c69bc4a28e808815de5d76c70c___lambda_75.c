/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_963e10c69bc4a28e808815de5d76c70c___lambda_75bfb6f16d0bdc013a24a8e489055a9d___ @ 0x18023C970
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult___0_1_0____XWinRT::IntVersionTag_::Do__lambda_d661f9ce0349e01ab91f86148fdfd4d5___lambda_0cceace4a0a23cea30c233a7b5a1aef3___ @ 0x18023CD1C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023CD1C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator() @ 0x180155C58 (_lambda_c3f384a1b61aefd3247eaf73202c81e8_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_963e10c69bc4a28e808815de5d76c70c___lambda_75bfb6f16d0bdc013a24a8e489055a9d___(
        volatile signed __int32 *a1,
        __int64 a2,
        _QWORD **a3)
{
  unsigned __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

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
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator()(a3);
  }
  return (unsigned int)v7;
}
