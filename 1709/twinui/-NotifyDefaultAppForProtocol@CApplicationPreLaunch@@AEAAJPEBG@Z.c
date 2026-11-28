/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18005B924
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18005C838 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     PfRpcSendCommand @ 0x1800520FC (PfRpcSendCommand.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForProtocol(
        CApplicationPreLaunch *this,
        wchar_t *protocolName)
{
  HRESULT ActivationFactory; // ebx
  HSTRING__ *hstr; // rbx
  IApplicationAssociationRegistration *ptr; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  unsigned int v8; // edi
  HSTRING__ *v9; // rbx
  int v10; // esi
  HSTRING__ *v11; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v13; // rcx
  signed __int64 v14; // rax
  int v15; // r8d
  int v16; // edx
  HSTRING__ *v17; // rbx
  Windows::Internal::StateRepository::IProtocolStatics *v18; // rbx
  Windows::Internal::StateRepository::IApplicationExtension *v19; // rbx
  const wchar_t *v20; // rax
  Microsoft::WRL::Wrappers::HString progId2; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *count; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Protocol *> > protocols; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HString defaultBrowserAumid; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> app; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationExtension> appExtension; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IProtocolStatics> protocolStatics; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration> appRegistration; // [rsp+70h] [rbp-98h] BYREF
  LPVOID ccbAppCommandSize; // [rsp+78h] [rbp-90h] OVERLAPPED BYREF
  wchar_t *progId; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v33; // [rsp+90h] [rbp-78h] BYREF
  _DWORD Buffer[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  wchar_t pszDest[132]; // [rsp+C8h] [rbp-40h] BYREF

  ccbAppCommandSize = 0LL;
  count = protocolName;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ccbAppCommandSize);
  ActivationFactory = CoCreateInstance(
                        &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                        0LL,
                        3u,
                        &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                        &ccbAppCommandSize);
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, _QWORD, __int64, LPVOID *))(*(_QWORD *)ccbAppCommandSize
                                                                                                + 24LL))(
                          ccbAppCommandSize,
                          protocolName,
                          0LL,
                          1LL,
                          &pv);
    if ( ActivationFactory >= 0 )
    {
      appRegistration.ptr_ = 0LL;
      v33.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v33,
        RuntimeClass_Windows_Internal_StateRepository_Protocol,
        0x2Au,
        0x29u);
      hstr = v33.hstr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appRegistration);
      ActivationFactory = RoGetActivationFactory(hstr, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &appRegistration);
      if ( ActivationFactory >= 0 )
      {
        defaultBrowserAumid.hstr_ = 0LL;
        ptr = appRegistration.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&defaultBrowserAumid);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const wchar_t *const *)&count, v6);
        ActivationFactory = ((__int64 (__fastcall *)(IApplicationAssociationRegistration *, _QWORD, _QWORD, Microsoft::WRL::Wrappers::HString *))ptr->__vftable[3].AddRef)(
                              ptr,
                              0LL,
                              *(_QWORD *)(v7 + 24),
                              &defaultBrowserAumid);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Protocol *> > *))(*(_QWORD *)defaultBrowserAumid.hstr_ + 56LL))(
                                defaultBrowserAumid.hstr_,
                                &protocols);
          if ( ActivationFactory >= 0 )
          {
            if ( LODWORD(protocols.ptr_) )
            {
              v8 = 0;
              while ( 1 )
              {
                progId2.hstr_ = 0LL;
                v9 = defaultBrowserAumid.hstr_;
                v10 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&progId2);
                ActivationFactory = (*(__int64 (__fastcall **)(HSTRING__ *, _QWORD, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v9 + 48LL))(
                                      v9,
                                      v8,
                                      &progId2);
                if ( ActivationFactory < 0 )
                  break;
                count = 0LL;
                v11 = progId2.hstr_;
                WindowsDeleteString(0LL);
                count = 0LL;
                ActivationFactory = (*(__int64 (__fastcall **)(HSTRING__ *, wchar_t **))(*(_QWORD *)v11 + 176LL))(
                                      v11,
                                      &count);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)count, 0LL);
                  v13 = (unsigned __int16 *)pv;
                  v14 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v15 = *(unsigned __int16 *)((char *)v13 + v14);
                    v16 = *v13 - v15;
                    if ( v16 )
                      break;
                    ++v13;
                  }
                  while ( v15 );
                  if ( !v16 )
                  {
                    protocolStatics.ptr_ = 0LL;
                    v17 = progId2.hstr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&protocolStatics);
                    ActivationFactory = (*(__int64 (__fastcall **)(HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IProtocolStatics> *))(*(_QWORD *)v17 + 128LL))(
                                          v17,
                                          &protocolStatics);
                    if ( ActivationFactory >= 0 )
                    {
                      appExtension.ptr_ = 0LL;
                      v18 = protocolStatics.ptr_;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appExtension);
                      ActivationFactory = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IProtocolStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationExtension> *))v18->ExistsByProtocolNameAndExtension)(
                                            v18,
                                            &appExtension);
                      if ( ActivationFactory >= 0 )
                      {
                        app.ptr_ = 0LL;
                        v19 = appExtension.ptr_;
                        WindowsDeleteString(0LL);
                        app.ptr_ = 0LL;
                        ActivationFactory = v19->GetExecutableAsStorageFile(
                                              v19,
                                              (Windows::Storage::IStorageFile **)&app);
                        if ( ActivationFactory >= 0 )
                        {
                          Buffer[0] = 1;
                          Buffer[1] = 109051909;
                          LODWORD(progId) = 288;
                          v35 = 0LL;
                          v36 = 0LL;
                          v20 = WindowsGetStringRawBuffer((HSTRING)app.ptr_, 0LL);
                          ActivationFactory = StringCchCopyW(pszDest, 0x82uLL, v20);
                          PfRpcSendCommand(Buffer, (unsigned int *)&progId);
                          v10 = 1;
                        }
                        WindowsDeleteString((HSTRING)app.ptr_);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appExtension);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&protocolStatics);
                  }
                }
                WindowsDeleteString((HSTRING)count);
                if ( ActivationFactory < 0 || v10 )
                  break;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&progId2);
                if ( ++v8 >= LODWORD(protocols.ptr_) )
                  goto LABEL_24;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&progId2);
            }
          }
        }
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&defaultBrowserAumid);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appRegistration);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ccbAppCommandSize);
  return (unsigned int)ActivationFactory;
}
