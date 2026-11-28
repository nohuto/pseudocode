/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000BDAC
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000BCF0 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802E8138 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x1802E8620 (-v_SetActive@CredentialResetExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000BEA0 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000BEE4 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CredentialResetExperienceManager::s_ReportRunning(unsigned __int8 a1)
{
  __int64 v2; // rbx
  int Buffer; // [rsp+60h] [rbp+20h] BYREF
  __int64 v4; // [rsp+68h] [rbp+28h] BYREF
  struct ILockAppHost *v5; // [rsp+70h] [rbp+30h] BYREF
  __int64 v6; // [rsp+78h] [rbp+38h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)GetLockAppHost(&v5) >= 0 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(&v5, &v6) >= 0 )
    {
      v4 = 0LL;
      v2 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
      if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
             v2,
             &IID_IAboveLockActivationManager,
             &GUID_f50a27f7_82b6_4711_be12_9becff694462,
             &v4) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 128LL))(v4, 4LL, a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v6);
  }
  Buffer = a1;
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0LL, &Buffer, 4u, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
