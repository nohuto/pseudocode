/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_ffda54a3db958b4bf4848f917282cbe1___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x180073388
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0____XWinRT::IntVersionTag_::Do__lambda_37f8e55cac169f35c05f4038b38dd8dc___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x180073530 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180073530.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x1801B9348 (_lambda_9dfba9af7cc45261ed6c8b6351a31a78_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_ffda54a3db958b4bf4848f917282cbe1___lambda_9dfba9af7cc45261ed6c8b6351a31a78___(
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
    lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
