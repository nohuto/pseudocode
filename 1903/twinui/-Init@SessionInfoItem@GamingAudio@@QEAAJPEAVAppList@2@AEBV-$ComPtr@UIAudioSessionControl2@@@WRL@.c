/*
 * XREFs of ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025C5B4
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025C188 (-GetSessionInfo@AppList@GamingAudio@@AEAAXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005C2DC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800645FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180084E78 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CD9EC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
__int64 __fastcall GamingAudio::SessionInfoItem::Init(
        GamingAudio::SessionInfoItem *this,
        CDataTransferBrokerCallbacks *appListPtr,
        const Microsoft::WRL::ComPtr<IAudioSessionControl2> *spSession)
{
  Microsoft::WRL::WeakRef *v6; // rax
  HRESULT v7; // ebx
  unsigned int v8; // edx
  unsigned int *p_PID; // r12
  HRESULT v10; // eax
  HRESULT v11; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  int v13; // eax
  HRESULT v14; // eax
  unsigned int v15; // edx
  HRESULT v16; // eax
  int v17; // eax
  Microsoft::WRL::ComPtr<ISimpleAudioVolume> *p_m_volumeInterface; // rdi
  HRESULT v19; // eax
  HRESULT v20; // eax
  char *v21; // rax
  char *v22; // r15
  BOOL v23; // eax
  int v24; // eax
  wchar_t *m_pszWindowTitle; // rdi
  __int64 v26; // rax
  __int64 v27; // rbx
  int v28; // eax
  HSTRING__ *hstr; // rbx
  int ActivationFactory; // eax
  Microsoft::WRL::Wrappers::HString *p_DisplayName; // rdi
  Windows::Internal::StateRepository::IPackageResourceResolverStatics *ptr; // rbx
  Windows::Internal::StateRepository::IPackageResourceResolverStatics *v33; // rcx
  wchar_t *m_processImageName; // rdi
  Microsoft::WRL::Wrappers::HString *v35; // rbx
  Microsoft::WRL::Details::Dummy v36; // r8
  int v37; // eax
  unsigned __int64 v38; // rax
  HRESULT v39; // eax
  HRESULT v40; // eax
  unsigned int v41; // edx
  wchar_t *v42; // rcx
  IImmersiveWindowManager *v43; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> cbDescription; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  GamingAudio::INFER_WINDOW_TITLE_CONTEXT iwtc; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *displayOptions; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  wchar_t *strDisplayName; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageResourceResolver> packageResourceResolver; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageResourceResolverStatics> packageResourceResolverStatics; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IAudioSessionControlInternal> pSessionInternal; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v53; // [rsp+80h] [rbp-88h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+88h] [rbp-80h]
  char *v55; // [rsp+90h] [rbp-78h]
  Microsoft::WRL::Wrappers::HStringReference v56; // [rsp+98h] [rbp-70h] BYREF
  wchar_t str[264]; // [rsp+B8h] [rbp-50h] BYREF
  void *retaddr; // [rsp+310h] [rbp+208h]

  hProcess.m_ptr = (void *)-2LL;
  iwtc.m_pszWindowTitle = (wchar_t *)&this->m_appListRef;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&iwtc.m_pszWindowTitle);
  v7 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(appListPtr, v6);
  if ( v7 >= 0 )
  {
    this->m_appListPtr = (GamingAudio::AppList *)appListPtr;
    p_PID = &this->PID;
    v7 = spSession->ptr_->GetProcessId(spSession->ptr_, &this->PID);
    if ( v7 < 0 )
    {
      v8 = 293;
      goto LABEL_3;
    }
    v10 = spSession->ptr_->GetState(spSession->ptr_, &this->State);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x126u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v10);
    this->IsSystemSounds = ((__int64 (__fastcall *)(IAudioSessionControl2 *))spSession->ptr_->IsSystemSoundsSession)(spSession->ptr_) == 0;
    packageResourceResolver.ptr_ = 0LL;
    v11 = spSession->ptr_->GetDisplayName(spSession->ptr_, (wchar_t **)&packageResourceResolver);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x12Bu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v11);
    if ( packageResourceResolver.ptr_ )
    {
      v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
              &this->DisplayName,
              (const wchar_t **)&packageResourceResolver,
              v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x12Fu,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v13);
      CoTaskMemFree(packageResourceResolver.ptr_);
    }
    v53.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    v14 = spSession->ptr_->QueryInterface(spSession->ptr_, &GUID_1167b081_0746_45f0_9ecd_97cc50de3a1f, (void **)&v53);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 309;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v14);
LABEL_75:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      return (unsigned int)v7;
    }
    LODWORD(strDisplayName) = 0;
    v16 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, wchar_t **))v53.ptr_->__vftable[3].GetDefaultApplication)(
            v53.ptr_,
            &strDisplayName);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x138u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v16);
    if ( this->State == AudioSessionStateExpired || (v17 = 1, ((unsigned int)strDisplayName & 0x200000) != 0) )
      v17 = 0;
    this->ValidToDisplay = v17;
    p_m_volumeInterface = &this->m_volumeInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_volumeInterface);
    v14 = spSession->ptr_->QueryInterface(
            spSession->ptr_,
            &GUID_87ce5498_68d6_44e5_9215_6da47ef883d8,
            (void **)&this->m_volumeInterface);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 317;
      goto LABEL_23;
    }
    v19 = p_m_volumeInterface->ptr_->GetMasterVolume(p_m_volumeInterface->ptr_, &this->Volume);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x13Eu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v19);
    v20 = p_m_volumeInterface->ptr_->GetMute(p_m_volumeInterface->ptr_, &this->IsMuted);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x13Fu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v20);
    if ( *p_PID )
    {
      v21 = (char *)OpenProcess(0x1000u, 0, *p_PID);
      v22 = v21;
      v55 = v21;
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v23 = IsImmersiveProcess(v21);
        this->IsImmersive = v23;
        if ( v23 )
        {
          iwtc.m_dwProcessId = 65;
          if ( !GetPackageFullName(v22, &iwtc.m_dwProcessId, this->m_packageFullName) )
          {
            iwtc.m_pszWindowTitle = 0LL;
            pSessionInternal.ptr_ = 0LL;
            package.ptr_ = 0LL;
            packageResourceResolverStatics.ptr_ = 0LL;
            v56.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v56,
              RuntimeClass_Windows_Internal_StateRepository_Package,
              0x29u,
              0x28u);
            v24 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                    v56.hstr_,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> >)&iwtc.m_pszWindowTitle);
            v56.hstr_ = 0LL;
            if ( v24 >= 0 )
            {
              m_pszWindowTitle = iwtc.m_pszWindowTitle;
              Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v56,
                (wchar_t (*)[114])this->m_packageFullName);
              v27 = v26;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pSessionInternal);
              v28 = (*(__int64 (__fastcall **)(wchar_t *, _QWORD, Microsoft::WRL::ComPtr<IAudioSessionControlInternal> *))(*(_QWORD *)m_pszWindowTitle + 176LL))(
                      m_pszWindowTitle,
                      *(_QWORD *)(v27 + 24),
                      &pSessionInternal);
              v56.hstr_ = 0LL;
              if ( v28 >= 0 )
              {
                v56.hstr_ = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v56,
                  RuntimeClass_Windows_Internal_StateRepository_PackageResourceResolver,
                  0x39u,
                  0x38u);
                hstr = v56.hstr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
                ActivationFactory = RoGetActivationFactory(hstr, &GUID_cb4720b3_052a_4478_b348_29a7cf0d828e, &package);
                v56.hstr_ = 0LL;
                if ( ActivationFactory >= 0
                  && ((int (__fastcall *)(Windows::Internal::StateRepository::IPackage *, IAudioSessionControlInternal *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageResourceResolverStatics> *))package.ptr_->get__PackageID)(
                       package.ptr_,
                       pSessionInternal.ptr_,
                       &packageResourceResolverStatics) >= 0 )
                {
                  p_DisplayName = &this->DisplayName;
                  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                        this->DisplayName.hstr_,
                                        0LL) )
                  {
                    ptr = packageResourceResolverStatics.ptr_;
                    WindowsDeleteString(p_DisplayName->hstr_);
                    p_DisplayName->hstr_ = 0LL;
                    ((void (__fastcall *)(Windows::Internal::StateRepository::IPackageResourceResolverStatics *, Microsoft::WRL::Wrappers::HString *))ptr->Create)(
                      ptr,
                      &this->DisplayName);
                  }
                }
              }
            }
            v33 = packageResourceResolverStatics.ptr_;
            if ( packageResourceResolverStatics.ptr_ )
            {
              packageResourceResolverStatics.ptr_ = 0LL;
              v33->Release(v33);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pSessionInternal);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&iwtc.m_pszWindowTitle);
          }
        }
        LODWORD(cbDescription.ptr_) = 261;
        m_processImageName = this->m_processImageName;
        if ( !QueryFullProcessImageNameW(v22, 0, this->m_processImageName, (PDWORD)&cbDescription) )
        {
          *m_processImageName = 0;
          this->ValidToDisplay = 0;
        }
        v35 = &this->DisplayName;
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this->DisplayName.hstr_, 0LL) )
        {
          iwtc.m_pszWindowTitle = 0LL;
          displayOptions = 0LL;
          LODWORD(iwtc.m_pszWindowTitle) = *p_PID;
          EnumWindows((WNDENUMPROC)GamingAudio::EnumWindowsProc, (LPARAM)&iwtc.m_pszWindowTitle);
          if ( displayOptions )
          {
            v37 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                    &this->DisplayName,
                    (const wchar_t **)&displayOptions,
                    v36);
            if ( v37 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x182u,
                "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                v37);
            CoTaskMemFree(displayOptions);
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v35->hstr_, 0LL) )
        {
          str[0] = 0;
          iwtc.m_dwProcessId = 261;
          if ( (unsigned int)SHGetFileDescriptionW(this->m_processImageName, 0LL, 0LL, str, &iwtc) )
          {
            v38 = -1LL;
            do
              ++v38;
            while ( str[v38] );
            v39 = v38 > 0xFFFFFFFF ? -2147024362 : Microsoft::WRL::Wrappers::HString::Set(&this->DisplayName, str, v38);
            if ( v39 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x18Fu,
                "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                v39);
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v35->hstr_, 0LL)
          && !*m_processImageName
          && !this->IsSystemSounds )
        {
          this->ValidToDisplay = 0;
        }
      }
      if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v22);
    }
    if ( this->ValidToDisplay )
    {
      cbDescription.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbDescription);
      v40 = spSession->ptr_->QueryInterface(
              spSession->ptr_,
              &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd,
              (void **)&cbDescription);
      v7 = v40;
      if ( v40 < 0 )
      {
        v41 = 417;
LABEL_66:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v41,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v40);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbDescription);
        goto LABEL_75;
      }
      v42 = (wchar_t *)this->m_audioSessionControl.ptr_;
      v43 = cbDescription.ptr_;
      if ( v42 != (wchar_t *)cbDescription.ptr_ )
      {
        if ( cbDescription.ptr_ )
        {
          cbDescription.ptr_->AddRef(cbDescription.ptr_);
          v42 = (wchar_t *)this->m_audioSessionControl.ptr_;
        }
        iwtc.m_pszWindowTitle = v42;
        this->m_audioSessionControl.ptr_ = (IAudioSessionControl *)v43;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&iwtc.m_pszWindowTitle);
        v42 = (wchar_t *)this->m_audioSessionControl.ptr_;
      }
      v40 = (*(__int64 (__fastcall **)(wchar_t *, GamingAudio::SessionInfoItem *))(*(_QWORD *)v42 + 80LL))(v42, this);
      v7 = v40;
      if ( v40 < 0 )
      {
        v41 = 422;
        goto LABEL_66;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbDescription);
    }
    v7 = 0;
    goto LABEL_75;
  }
  v8 = 289;
LABEL_3:
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp", v7);
  return (unsigned int)v7;
}
