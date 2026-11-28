/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x1800858A8
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18003BCF8 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800BDB74 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     wcscmp_0 @ 0x1800C7AAA (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForProtocol(
        CApplicationPreLaunch *this,
        HSTRING__ *protocolName)
{
  HRESULT Instance; // esi
  HSTRING__ *hstr; // rbx
  Windows::Internal::StateRepository::IProtocolStatics *ptr; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  unsigned int v8; // r14d
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Protocol *> *v9; // rbx
  int v10; // edi
  Windows::Internal::StateRepository::IProtocol *v11; // rbx
  PCWSTR StringRawBuffer; // rax
  wchar_t *v13; // rcx
  signed __int64 v14; // rax
  int v15; // r8d
  int v16; // edx
  Windows::Internal::StateRepository::IProtocol *v17; // rbx
  Windows::Internal::StateRepository::IApplicationExtension *v18; // rbx
  Windows::Internal::StateRepository::IApplication *v19; // rbx
  Windows::Internal::StateRepository::IApplication *v20; // rbx
  Windows::Internal::StateRepository::IPackage *v21; // rbx
  int v22; // ebx
  const wchar_t *v23; // rdi
  const wchar_t *v24; // rax
  CApplicationPreLaunch *v25; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IProtocol> prot; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::Wrappers::HString progId2; // [rsp+38h] [rbp-51h] BYREF
  unsigned int count; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> app; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Protocol *> > protocols; // [rsp+50h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HString defaultPackageFullName; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+60h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HString defaultAppAumid; // [rsp+68h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationExtension> appExtension; // [rsp+70h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IProtocolStatics> protocolStatics; // [rsp+78h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration> appRegistration; // [rsp+80h] [rbp-9h] BYREF
  wchar_t *progId; // [rsp+88h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v39; // [rsp+90h] [rbp+7h] BYREF

  progId2.hstr_ = protocolName;
  appRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appRegistration);
  Instance = CoCreateInstance(
               &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
               0LL,
               3u,
               &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
               (LPVOID *)&appRegistration.ptr_);
  if ( Instance >= 0 )
  {
    Instance = appRegistration.ptr_->QueryCurrentDefault(
                 appRegistration.ptr_,
                 (const wchar_t *)protocolName,
                 AT_FILEEXTENSION,
                 AL_EFFECTIVE,
                 &progId);
    if ( Instance >= 0 )
    {
      protocolStatics.ptr_ = 0LL;
      v39.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v39,
        RuntimeClass_Windows_Internal_StateRepository_Protocol,
        0x2Au,
        0x29u);
      hstr = v39.hstr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&protocolStatics);
      Instance = RoGetActivationFactory(hstr, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &protocolStatics);
      if ( Instance >= 0 )
      {
        ptr = protocolStatics.ptr_;
        protocols.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&protocols);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (const wchar_t **)&progId2, v6);
        Instance = ptr->FindByUserAndProtocolName(ptr, 0LL, *(HSTRING__ **)(v7 + 24), &protocols.ptr_);
        if ( Instance >= 0 )
        {
          Instance = protocols.ptr_->get_Size(protocols.ptr_, &count);
          if ( Instance >= 0 )
          {
            if ( count )
            {
              v8 = 0;
              while ( 1 )
              {
                v9 = protocols.ptr_;
                prot.ptr_ = 0LL;
                v10 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&prot);
                Instance = v9->GetAt(v9, v8, &prot.ptr_);
                if ( Instance < 0 )
                  break;
                v11 = prot.ptr_;
                progId2.hstr_ = 0LL;
                WindowsDeleteString(0LL);
                progId2.hstr_ = 0LL;
                Instance = v11->get_ProgID(v11, &progId2.hstr_);
                if ( Instance >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(progId2.hstr_, 0LL);
                  v13 = progId;
                  v14 = (char *)StringRawBuffer - (char *)progId;
                  do
                  {
                    v15 = *(wchar_t *)((char *)v13 + v14);
                    v16 = *v13 - v15;
                    if ( v16 )
                      break;
                    ++v13;
                  }
                  while ( v15 );
                  if ( !v16 )
                  {
                    v17 = prot.ptr_;
                    appExtension.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appExtension);
                    Instance = v17->GetExtension(v17, &appExtension.ptr_);
                    if ( Instance >= 0 )
                    {
                      v18 = appExtension.ptr_;
                      app.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&app);
                      Instance = v18->GetApplication(v18, &app.ptr_);
                      if ( Instance >= 0 )
                      {
                        v19 = app.ptr_;
                        defaultAppAumid.hstr_ = 0LL;
                        WindowsDeleteString(0LL);
                        defaultAppAumid.hstr_ = 0LL;
                        Instance = v19->get_ApplicationUserModelId(v19, &defaultAppAumid.hstr_);
                        if ( Instance >= 0 )
                        {
                          v20 = app.ptr_;
                          package.ptr_ = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
                          Instance = v20->GetPackage(v20, &package.ptr_);
                          if ( Instance >= 0 )
                          {
                            v21 = package.ptr_;
                            defaultPackageFullName.hstr_ = 0LL;
                            WindowsDeleteString(0LL);
                            defaultPackageFullName.hstr_ = 0LL;
                            Instance = v21->get_PackageFullName(v21, &defaultPackageFullName.hstr_);
                            if ( Instance >= 0 )
                            {
                              v22 = wcscmp_0(L"http", (const wchar_t *)protocolName);
                              v23 = WindowsGetStringRawBuffer(defaultPackageFullName.hstr_, 0LL);
                              v24 = WindowsGetStringRawBuffer(defaultAppAumid.hstr_, 0LL);
                              CApplicationPreLaunch::NotifyDefaultApp(v25, v24, v23, v22 == 0);
                              v10 = 1;
                            }
                            WindowsDeleteString(defaultPackageFullName.hstr_);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
                        }
                        WindowsDeleteString(defaultAppAumid.hstr_);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&app);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appExtension);
                  }
                }
                WindowsDeleteString(progId2.hstr_);
                if ( Instance < 0 || v10 )
                  break;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&prot);
                if ( ++v8 >= count )
                  goto LABEL_30;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&prot);
            }
          }
        }
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&protocols);
      }
      CoTaskMemFree(progId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&protocolStatics);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appRegistration);
  return (unsigned int)Instance;
}
