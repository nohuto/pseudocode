/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::_)(IInspectable_____ptr64_HSTRING_______ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_::Invoke @ 0x1803FFB30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_dddc3cd11837962d436a33d61493d369_::operator() @ 0x1803FF8FC (_lambda_dddc3cd11837962d436a33d61493d369_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::___IInspectable_____ptr64_HSTRING_______ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_::Invoke(
        IInspectable *<args_0>,
        HSTRING__ *<args_1>,
        HSTRING a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_dddc3cd11837962d436a33d61493d369_::operator()(<args_0>, <args_1>, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
