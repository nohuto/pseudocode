/*
 * XREFs of ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x180064640
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetUserSid @ 0x180064774 (SHGetUserSid.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CApplicationPreLaunch::IsBackgroundAccessAllowed(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        unsigned int *pfShouldLaunch)
{
  void *v5; // rcx
  IBackgroundAccessManagerFactory *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > userSid; // [rsp+30h] [rbp-20h] BYREF
  CApplicationPreLaunch *state; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IBackgroundAccessManagerService> bam; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IBackgroundAccessManagerFactory> bamFactory; // [rsp+88h] [rbp+38h] BYREF

  state = this;
  memset(&userSid, 0, sizeof(userSid));
  *pfShouldLaunch = 1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&userSid);
  userSid._cchStringData = -1LL;
  userSid._cchStringDataCapacity = -1LL;
  if ( SHGetUserSid(v5, &userSid._pszStringData) >= 0 )
  {
    bamFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bamFactory);
    if ( CoGetClassObject(
           &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
           1u,
           0LL,
           &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
           (LPVOID *)&bamFactory.ptr_) >= 0 )
    {
      bam.ptr_ = 0LL;
      ptr = bamFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bam);
      if ( ptr->CreateInstanceForSession(
             ptr,
             NtCurrentPeb()->SessionId,
             0LL,
             &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
             (void **)&bam.ptr_) >= 0
        && bam.ptr_->GetBackgroundAccessStateForApplication(
             bam.ptr_,
             userSid._pszStringData,
             pszAppUserModelId,
             (BACKGROUND_ACCESS_STATE *)&state) >= 0
        && ((unsigned __int8)state & 1) != 0 )
      {
        *pfShouldLaunch = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bam);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bamFactory);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&userSid);
}
