/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5df5824bc447a5dccd1a816de7350257__0__std::allocator_std::_Func_class_void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180244200
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIResourceMapperResult@Feedback@25@_N@Z @ 0x180240850 (-InsertAtInternal@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualit.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_5df5824bc447a5dccd1a816de7350257__0__std::allocator_std::_Func_class_void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>::InsertAtInternal(
             *(_QWORD *)(a1 + 8),
             0,
             *a2,
             1);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
      (const char *)(unsigned int)result);
    __debugbreak();
  }
  return result;
}
