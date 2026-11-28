/*
 * XREFs of ?Lookup@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAI@Z @ 0x1800F92F0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Foundation::Collections::Internal::NaiveSplitView_HSTRING_______ptr64_unsigned_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_unsigned_int__Windows::Foundation::Collections::Internal::DefaultHashMapOptions_HSTRING_______ptr64_unsigned_int_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64_____::IterateOnChunks__lambda_c5516597460f9d7aaf7f03cb8ea6cc71___lambda_704de3bab8d051593a3f854085875d24___ @ 0x1800F5FBC (Windows--Foundation--Collections--Internal--NaiveSplitView_HSTRING_______ptr64_unsi_ea_1800F5FBC.c)
 *     ?EnsureInitialized@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEAAJXZ @ 0x1800F788C (-EnsureInitialized@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHSTRING__@@@.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Lookup(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v5; // edx
  __int64 v6; // r8
  int v7; // eax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a2;
  v11 = 0;
  v5 = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::EnsureInitialized(a1);
  if ( v5 < 0
    || (v9[0] = &v10,
        v9[1] = &v11,
        v5 = Windows::Foundation::Collections::Internal::NaiveSplitView_HSTRING_______ptr64_unsigned_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_unsigned_int__Windows::Foundation::Collections::Internal::DefaultHashMapOptions_HSTRING_______ptr64_unsigned_int_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64_____::IterateOnChunks__lambda_c5516597460f9d7aaf7f03cb8ea6cc71___lambda_704de3bab8d051593a3f854085875d24___(
               a1,
               (__int64)v9,
               v6),
        v5 < 0) )
  {
    v7 = 0;
  }
  else
  {
    v7 = v11;
  }
  *a3 = v7;
  return (unsigned int)v5;
}
