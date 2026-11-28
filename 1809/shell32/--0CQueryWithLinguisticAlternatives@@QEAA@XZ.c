/*
 * XREFs of ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x1803CBB80
 * Callers:
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1803CB79C (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803CB97C (--$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CQueryWithLinguisticAlternatives *__fastcall CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(
        CQueryWithLinguisticAlternatives *this)
{
  CQueryWithLinguisticAlternatives *result; // rax

  *((_QWORD *)this + 1) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  *((_DWORD *)this + 5) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CQueryWithLinguisticAlternatives::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_QWORD *)this + 1) = &CQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
