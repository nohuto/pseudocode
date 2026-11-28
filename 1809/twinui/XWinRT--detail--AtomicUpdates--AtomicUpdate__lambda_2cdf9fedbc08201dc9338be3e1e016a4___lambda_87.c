/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_2cdf9fedbc08201dc9338be3e1e016a4___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x18022AC18
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_567f9a5c0bc5479c04fc38ffa5446972___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x18022B5A0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18022B5A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator() @ 0x18023049C (_lambda_87b94cae8472a6af671a98fd44ffe4d1_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_2cdf9fedbc08201dc9338be3e1e016a4___lambda_87b94cae8472a6af671a98fd44ffe4d1___(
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
    lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
