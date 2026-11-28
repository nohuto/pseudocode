/*
 * XREFs of ?InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800BF97C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18020FDA0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004FB54 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x1800BEA94 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___ @ 0x1800BEB54 (wil--MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18011360C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded(
        CPenWorkspaceExperienceManager *this)
{
  __int64 *v2; // r14
  __int64 *v3; // rbx
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v7; // esi
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v11; // rax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 *AgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c; // rax
  __int64 v17[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v19; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v20; // [rsp+78h] [rbp+28h] BYREF

  v2 = (__int64 *)((char *)this + 624);
  v3 = (__int64 *)((char *)this + 616);
  if ( *((_QWORD *)this + 78) && *v3 )
    return 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((__int64 *)this + 77);
  Instance = CoCreateInstance(
               &GUID_59614133_bfb4_4906_90af_c44f15167f1a,
               0LL,
               4u,
               &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
               (LPVOID *)ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x950,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
  v8 = *v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 96LL))(
         v8,
         &GUID_7c81bed4_bb8f_4c8c_a618_e165783c4101,
         &GUID_7c81bed4_bb8f_4c8c_a618_e165783c4101,
         v2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v19 = 0LL;
    v20 = &v19;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
    v12 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)this, v11);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v15 = *v2;
      Microsoft::WRL::WeakRef::WeakRef(v17, &v19);
      v17[1] = (__int64)this;
      AgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c = wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___(
                                                                                (__int64 *)&v20,
                                                                                (__int64)v17);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 40LL))(
              v15,
              *AgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
      if ( (v10 & 0x80000000) == 0 )
      {
        v10 = 0;
        goto LABEL_14;
      }
      v13 = v10;
      v14 = 2407LL;
    }
    else
    {
      v13 = (unsigned int)v12;
      v14 = 2388LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)v13);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    return v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x951,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
