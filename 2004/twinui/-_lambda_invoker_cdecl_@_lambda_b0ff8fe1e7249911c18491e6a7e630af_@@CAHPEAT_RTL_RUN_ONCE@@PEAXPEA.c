/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_b0ff8fe1e7249911c18491e6a7e630af_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18008DFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_(
        PINIT_ONCE a1,
        PVOID a2,
        PVOID *a3)
{
  __int64 result; // rax

  byte_180599468 = 1;
  Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_;
  result = 1LL;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_ = (__int64)&Microsoft::WRL::Details::DefaultModule<5>::`vftable';
  return result;
}
