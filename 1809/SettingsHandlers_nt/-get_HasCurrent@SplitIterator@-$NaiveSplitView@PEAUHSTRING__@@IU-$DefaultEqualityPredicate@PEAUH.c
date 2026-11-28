/*
 * XREFs of ?get_HasCurrent@SplitIterator@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1800FAC10
 * Callers:
 *     <none>
 * Callees:
 *     ??$acquire@VComLock@XWinRT@@@AcquireWrite@detail@XWinRT@@SA_NAEAVComLock@2@@Z @ 0x180022AF8 (--$acquire@VComLock@XWinRT@@@AcquireWrite@detail@XWinRT@@SA_NAEAVComLock@2@@Z.c)
 *     ?EnsureForced@SplitIterator@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEAAJXZ @ 0x1800F776C (-EnsureForced@SplitIterator@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHST.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::SplitIterator::get_HasCurrent(
        __int64 a1,
        bool *a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ebx
  RTL_SRWLOCK *v8; // rcx

  *a2 = 0;
  v4 = (RTL_SRWLOCK *)((a1 + 32) & -(__int64)(XWinRT::detail::AcquireWrite::acquire<XWinRT::ComLock>((_DWORD *)(a1 + 32)) != 0));
  v7 = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::SplitIterator::EnsureForced(
         a1,
         v5,
         v6);
  if ( v7 >= 0 )
    *a2 = *(_QWORD *)(a1 + 56) != 0LL;
  if ( v4 )
  {
    v8 = v4 + 1;
    if ( LODWORD(v4->Ptr) == 1 )
      LODWORD(v8->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v8);
  }
  return (unsigned int)v7;
}
