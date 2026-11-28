/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800821BC
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x180082B5C (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013077C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        bool *pfIsExpanded)
{
  void **v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  HRESULT v9; // edi
  HRESULT v10; // eax
  HRESULT v11; // edi
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  int v14; // r9d
  __int16 v15; // dx
  NTSTATUS v16; // eax
  int v17; // ebx
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+60h] [rbp-A8h] BYREF
  void **pCapabilitySids; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appPfn; // [rsp+70h] [rbp-98h] BYREF
  _UNICODE_STRING capabilityString; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+98h] [rbp-70h]
  wil::details::ScopeExitFn<<lambda_f5bb936b1b8c681d3e903b0b9fce9520> > cleanup; // [rsp+A0h] [rbp-68h] BYREF
  char v27; // [rsp+B8h] [rbp-50h]
  __int128 v28; // [rsp+C0h] [rbp-48h]
  unsigned __int8 capabilitySidBuffer[48]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int8 capabilityGroupSidBuffer[44]; // [rsp+100h] [rbp-8h] BYREF
  void *retaddr; // [rsp+160h] [rbp+58h]

  *(_QWORD *)capabilitySidBuffer = -2LL;
  *pfIsExpanded = 0;
  cleanup.m_exitFunctor.pCapabilitySids = (void ***)pView;
  if ( pView )
    pView->AddRef(pView);
  pCapabilitySids = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pCapabilitySids);
  if ( pView->QueryInterface(pView, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&pCapabilitySids) >= 0 )
  {
    spWinRTView.ptr_ = 0LL;
    v5 = pCapabilitySids;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWinRTView);
    v6 = (*((__int64 (__fastcall **)(void **, Microsoft::WRL::ComPtr<IWinRTApplicationView> *))*v5 + 3))(
           v5,
           &spWinRTView);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8E9u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v6);
    }
    else
    {
      appPfn._cchStringData = 0LL;
      appPfn._cchStringDataCapacity = -1LL;
      *(_QWORD *)&capabilityString.Length = -1LL;
      v8 = spWinRTView.ptr_->__vftable[3].QueryInterface(spWinRTView.ptr_, 0LL, (void **)&appPfn._cchStringData);
      v9 = v8;
      v7 = -2147023728;
      if ( v8 != -2147023728 )
      {
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x8EEu,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v8);
          v7 = v9;
        }
        else
        {
          appPfn._pszStringData = 0LL;
          LODWORD(spImmersiveApp.ptr_) = 0;
          *(_QWORD *)&v28 = &appPfn;
          *((_QWORD *)&v28 + 1) = &spImmersiveApp;
          *(_OWORD *)&cleanup.m_exitFunctor.ulCapabilitySidsCount = v28;
          v27 = 1;
          v10 = QueryApplicationCapabilities(
                  appPfn._cchStringData,
                  &appPfn,
                  &spImmersiveApp,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v11 = v10;
          v7 = -2147024444;
          if ( v10 != -2147024444 )
          {
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x90Au,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                v10);
              v7 = v11;
            }
            else
            {
              capabilityString.Buffer = 0LL;
              spView.ptr_ = 0LL;
              v12 = 0x7FFFLL;
              v13 = L"expandedResources";
              do
              {
                if ( !*v13 )
                  break;
                ++v13;
                --v12;
              }
              while ( v12 );
              v14 = v12 == 0 ? 0xC000000D : 0;
              if ( v12 )
                v15 = 0x7FFF - v12;
              else
                v15 = 0;
              if ( v12 )
              {
                LOWORD(capabilityString.Buffer) = 2 * v15;
                WORD1(capabilityString.Buffer) = 2 * v15 + 2;
                spView.ptr_ = (IApplicationView *)L"expandedResources";
                v16 = RtlDeriveCapabilitySidsFromName(
                        (PUNICODE_STRING)&capabilityString.Buffer,
                        &capabilityGroupSidBuffer[8],
                        &capabilitySidBuffer[8]);
                if ( v16 >= 0 )
                {
                  v17 = 0;
                  if ( LODWORD(spImmersiveApp.ptr_) )
                  {
                    while ( !EqualSid(*(PSID *)&appPfn._pszStringData[4 * v17], &capabilitySidBuffer[8]) )
                    {
                      if ( (unsigned int)++v17 >= LODWORD(spImmersiveApp.ptr_) )
                        goto LABEL_19;
                    }
                    *pfIsExpanded = 1;
                  }
LABEL_19:
                  v27 = 0;
                  lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&cleanup.m_exitFunctor.ulCapabilitySidsCount);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appPfn._cchStringData);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWinRTView);
                  goto LABEL_20;
                }
                v14 = v16;
                v19 = 2331;
              }
              else
              {
                v19 = 2320;
              }
              v7 = wil::details::in1diag3::Return_NtStatus(
                     retaddr,
                     v19,
                     "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                     v14);
            }
          }
          v27 = 0;
          lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&cleanup.m_exitFunctor.ulCapabilitySidsCount);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appPfn._cchStringData);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWinRTView);
    goto LABEL_21;
  }
LABEL_20:
  v7 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pCapabilitySids);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cleanup);
  return v7;
}
