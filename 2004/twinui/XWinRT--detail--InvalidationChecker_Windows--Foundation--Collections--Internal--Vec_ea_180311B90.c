/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType______XWinRT::IntVersionTag_::Do__lambda_04c010fc8ffe452e0b50f5b978236b6f___lambda_fcfbb4b51fe9c848cbb3a51743b6e4b6___ @ 0x180311B90
 * Callers:
 *     ?First@?$SimpleVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@@345@@Z @ 0x1803150B0 (-First@-$SimpleVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PEAUIPickerFile.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _lambda_04c010fc8ffe452e0b50f5b978236b6f_::operator() @ 0x180313914 (_lambda_04c010fc8ffe452e0b50f5b978236b6f_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType______XWinRT::IntVersionTag_::Do__lambda_04c010fc8ffe452e0b50f5b978236b6f___lambda_fcfbb4b51fe9c848cbb3a51743b6e4b6___(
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
    v8 = lambda_04c010fc8ffe452e0b50f5b978236b6f_::operator()(a3);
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
