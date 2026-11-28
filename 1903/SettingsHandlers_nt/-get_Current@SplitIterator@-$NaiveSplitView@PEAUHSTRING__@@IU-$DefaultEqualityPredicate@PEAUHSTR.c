/*
 * XREFs of ?get_Current@SplitIterator@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IKeyValuePair@PEAUHSTRING__@@I@456@@Z @ 0x1801164D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$acquire@VComLock@XWinRT@@@AcquireWrite@detail@XWinRT@@SA_NAEAVComLock@2@@Z @ 0x180023CFC (--$acquire@VComLock@XWinRT@@@AcquireWrite@detail@XWinRT@@SA_NAEAVComLock@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureForced@SplitIterator@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEAAJXZ @ 0x18011347C (-EnsureForced@SplitIterator@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHST.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::SplitIterator::get_Current(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // ebx
  RTL_SRWLOCK *v6; // rcx

  v4 = (RTL_SRWLOCK *)((a1 + 32) & -(__int64)(XWinRT::detail::AcquireWrite::acquire<XWinRT::ComLock>((_DWORD *)(a1 + 32)) != 0));
  v5 = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::SplitIterator::EnsureForced(a1);
  if ( v5 >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 56) )
    {
      v5 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), a2);
  }
  if ( v4 )
  {
    v6 = v4 + 1;
    if ( LODWORD(v4->Ptr) == 1 )
      LODWORD(v6->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v6);
  }
  return (unsigned int)v5;
}
