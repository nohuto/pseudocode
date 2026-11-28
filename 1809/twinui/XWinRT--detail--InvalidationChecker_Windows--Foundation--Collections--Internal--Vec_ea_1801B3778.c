/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64____XWinRT::IntVersionTag_::Do__lambda_a1918880aed280f029f501efbb7edf10___lambda_b697cbfc71da50830d316de294ba726a___ @ 0x1801B3778
 * Callers:
 *     ?First@?$SimpleVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@345@@Z @ 0x1801B4050 (-First@-$SimpleVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_a1918880aed280f029f501efbb7edf10_::operator() @ 0x1801B3C00 (_lambda_a1918880aed280f029f501efbb7edf10_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation_____ptr64____XWinRT::IntVersionTag_::Do__lambda_a1918880aed280f029f501efbb7edf10___lambda_b697cbfc71da50830d316de294ba726a___(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 ***a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 *v9; // rdx
  __int64 v10; // rcx

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = lambda_a1918880aed280f029f501efbb7edf10_::operator()(a3);
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 88) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        v9 = **a4;
        v10 = *v9;
        *v9 = 0LL;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
