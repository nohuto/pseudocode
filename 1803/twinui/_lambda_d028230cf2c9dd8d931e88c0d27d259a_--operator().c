/*
 * XREFs of _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180009E44
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT @ 0x180009E30 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--InternalR.c)
 * Callees:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180009F10 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000F2B0 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002FA00 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator()(__int64 a1)
{
  unsigned int i; // edi
  CGITCallbackArray *v3; // rsi
  __int64 (__fastcall *v4)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v5; // eax
  struct IImmersiveApplication *v6; // rdx
  __int64 (__fastcall *v7)(CPlaybackManager *__hidden, struct IImmersiveApplication *); // rax
  MsaWindowManagerImpl *v8; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 24); ++i )
  {
    v8 = 0LL;
    v3 = *(CGITCallbackArray **)(a1 + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v4 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v3 + 32LL);
    if ( v4 == CGITCallbackArray::GetAt )
      v5 = CGITCallbackArray::GetAt(v3, i, &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad, (void **)&v8);
    else
      v5 = v4(v3, i, &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad, (void **)&v8);
    if ( v5 >= 0 && !*(_DWORD *)a1 )
    {
      v6 = *(struct IImmersiveApplication **)(a1 + 8);
      v7 = *(__int64 (__fastcall **)(CPlaybackManager *__hidden, struct IImmersiveApplication *))(*(_QWORD *)v8 + 24LL);
      if ( v7 == CPlaybackManager::AppClosing )
      {
        CPlaybackManager::AppClosing(v8, v6);
      }
      else if ( v7 == MsaWindowManagerImpl::AppClosing )
      {
        MsaWindowManagerImpl::AppClosing(v8, v6);
      }
      else
      {
        v7(v8, v6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
}
