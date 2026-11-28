/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUIStorageItem@Storage@Windows@@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageItem@Storage@5@PEAI@Z @ 0x1801C22C0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3a09bb0000f1c93f2576b322b958cebb___lambda_1c843a226581ef40e7941feac8366515___ @ 0x1801C0ED8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801C0ED8.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  _QWORD *v8[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v9[6]; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+78h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v5 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 8 * v5) = 0LL;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v11 )
        break;
      a4 = v12;
    }
  }
  v9[0] = a1;
  *a5 = 0;
  v6 = *(_QWORD *)(a1 + 72);
  v8[0] = &a5;
  v8[1] = &v12;
  v9[1] = &v10;
  v9[2] = &v11;
  v9[3] = &v12;
  v9[4] = &a5;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3a09bb0000f1c93f2576b322b958cebb___lambda_1c843a226581ef40e7941feac8366515___(
           (unsigned int *)(a1 + 80),
           v6,
           (__int64)v9,
           v8);
}
