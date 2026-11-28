/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIItemCommand@Storage@25@PEAIPEAE@Z @ 0x180404C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand_____ptr64____XWinRT::IntVersionTag_::Do__lambda_66c19f0f9fff1e81aa9abdf309e40192___lambda_0891624672a0223d144d86c85e49e47d___ @ 0x180402AA0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_Windows--.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::IndexOf(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  __int64 v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v7[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE *v8; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v9; // [rsp+58h] [rbp-18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+18h] BYREF

  v10 = a2;
  v8 = a4;
  v9 = a3;
  *a3 = 0;
  v7[0] = (_QWORD *)a1;
  *v8 = 0;
  v4 = *(_QWORD *)(a1 + 40);
  v6[0] = &v9;
  v6[1] = &v8;
  v7[1] = &v10;
  v7[2] = &v9;
  v7[3] = &v8;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand_____ptr64____XWinRT::IntVersionTag_::Do__lambda_66c19f0f9fff1e81aa9abdf309e40192___lambda_0891624672a0223d144d86c85e49e47d___(
           (unsigned int *)(a1 + 48),
           v4,
           v7,
           (__int64)v6);
}
