/*
 * XREFs of _lambda_72cbfffe551f458d2a2ec6a4afec9841_::operator() @ 0x18023151C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::Run @ 0x180231CD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_72cbfffe551f458d2a2ec6a4afec9841_::operator()(_QWORD *a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rdi
  unsigned __int64 i; // rsi
  __int64 v5; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
  v3 = 0LL;
  for ( i = result; v3 < i; ++v3 )
  {
    v6 = 0LL;
    v5 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, v3, &v6) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return result;
}
