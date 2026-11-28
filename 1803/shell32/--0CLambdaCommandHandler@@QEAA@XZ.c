/*
 * XREFs of ??0CLambdaCommandHandler@@QEAA@XZ @ 0x1804E1468
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&___ptr64_unsigned_int_const_&___ptr64__lambda_b9b45446d5f48a282e42d612aaa7f862___ @ 0x1804E12E4 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CLambdaCommandHandler *__fastcall CLambdaCommandHandler::CLambdaCommandHandler(CLambdaCommandHandler *this)
{
  CLambdaCommandHandler *result; // rax

  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand>::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CLambdaCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
