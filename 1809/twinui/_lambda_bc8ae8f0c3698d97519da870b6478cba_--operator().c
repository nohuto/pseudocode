/*
 * XREFs of _lambda_bc8ae8f0c3698d97519da870b6478cba_::operator() @ 0x1803C0CE4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::Run @ 0x1803C14B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800F25E0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C0AAC (--$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_bc8ae8f0c3698d97519da870b6478cba_::operator()(CMarshaledInterface *this)
{
  void *v2; // rcx
  void *v4; // [rsp+40h] [rbp+8h] BYREF
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)CMarshaledInterface::_Unmarshal(this, &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, &v5, 0) >= 0 )
  {
    v4 = 0LL;
    if ( (int)CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
                (CMarshaledInterface *)((char *)this + 8),
                &v4) >= 0 )
      (*(void (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, v4, 0LL);
    v2 = v4;
    if ( v4 )
    {
      v4 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
