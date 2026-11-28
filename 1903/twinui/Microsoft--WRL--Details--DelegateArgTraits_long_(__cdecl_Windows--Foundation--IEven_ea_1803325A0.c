/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_41eb7b6d2c9398139c2c8fa1dd834ac5___1_IInspectable___unsigned_char_::Invoke @ 0x1803325A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_41eb7b6d2c9398139c2c8fa1dd834ac5___1_IInspectable___unsigned_char_::Invoke(
        IInspectable *<args_0>,
        __int64 <args_1>,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  LOBYTE(a3) = (_BYTE)a3 != 0;
  v3 = ((__int64 (__fastcall *)(char *, __int64, __int64))<args_0>[9].__vftable)(
         (char *)<args_0>[8].__vftable + SLODWORD(<args_0>[10].__vftable),
         <args_1>,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
