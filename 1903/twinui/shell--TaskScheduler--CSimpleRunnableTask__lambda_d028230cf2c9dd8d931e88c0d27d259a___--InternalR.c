/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT @ 0x18000F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT(
        __int64 a1)
{
  unsigned int i; // esi
  __int64 v3; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
  {
    v5.ptr_ = 0LL;
    v3 = *(_QWORD *)(a1 + 88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))(*(_QWORD *)v3 + 32LL))(
           v3,
           i,
           &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad,
           &v5) >= 0
      && !*(_DWORD *)(a1 + 72) )
    {
      v5.ptr_->GetMobodyApplication(v5.ptr_, *(IImmersiveApplication ***)(a1 + 80));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
