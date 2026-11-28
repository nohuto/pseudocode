/*
 * XREFs of ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x180500FE8
 * Callers:
 *     CTypeAheadSearchHistoryProvider_CreateInstance @ 0x1805016A0 (CTypeAheadSearchHistoryProvider_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

CTypeAheadSearchHistoryProvider *__fastcall CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(
        CTypeAheadSearchHistoryProvider *this)
{
  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITypeAheadSearchHistoryProviderTest>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CTypeAheadSearchHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 1) = &CTypeAheadSearchHistoryProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITypeAheadSearchHistoryProviderTest>'};
  return this;
}
