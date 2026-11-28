/*
 * XREFs of ??0CreateObjectTaskServer@@QEAA@XZ @ 0x1803D40FC
 * Callers:
 *     ??$MakeAndInitialize@VCreateObjectTaskServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D3E58 (--$MakeAndInitialize@VCreateObjectTaskServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CreateObjectTaskServer *__fastcall CreateObjectTaskServer::CreateObjectTaskServer(CreateObjectTaskServer *this)
{
  CreateObjectTaskServer *result; // rax

  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskHandler,IClassFactory>::`vftable'{for `ITaskHandler'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskHandler,IClassFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IClassFactory>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CreateObjectTaskServer::`vftable'{for `ITaskHandler'};
  *((_QWORD *)this + 1) = &CreateObjectTaskServer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IClassFactory>'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
