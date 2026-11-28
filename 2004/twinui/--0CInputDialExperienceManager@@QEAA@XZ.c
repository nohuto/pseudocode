/*
 * XREFs of ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180062F14
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180061624 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180061F38 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIInputDialExperienceManager@Experienc.c)
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180062BD4 (--0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x1800631DC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$ComPtr@UIHostedApplication@@.c)
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180064C54 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x18006562C (--0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18024A718 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=29
CInputDialExperienceManager *__fastcall CInputDialExperienceManager::CInputDialExperienceManager(
        CInputDialExperienceManager *this)
{
  InputDialMenuStateModel **v2; // r15
  InputDialMenuStateModel *v3; // rax
  InputDialMenuStateModel *v4; // rdi
  InputDialMenuStateModel *v5; // rbx
  InputDialMenuStateModel *v6; // rax
  InputDialMenuStateModel *v7; // rsi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  InputDialMenuStateModel *v11; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>(this);
  *((_QWORD *)this + 12) = &ObjectWithClassName::`vftable';
  *((_QWORD *)this + 14) = &IInputDialStateModelHandler::`vftable';
  *(_QWORD *)this = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 1) = &CInputDialExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 3) = &CInputDialExperienceManager::`vftable'{for `InputDial::IInputDialDeviceCallback'};
  *((_QWORD *)this + 4) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 5) = &CInputDialExperienceManager::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_QWORD *)this + 6) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 7) = &CInputDialExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 8) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 11) = &CInputDialExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  *((_QWORD *)this + 12) = &CInputDialExperienceManager::`vftable'{for `InputDialCommon::IInputDialPairedEventCallback'};
  *((_QWORD *)this + 14) = &CInputDialExperienceManager::`vftable'{for `IInputDialStateModelHandler'};
  *((_QWORD *)this + 15) = 0LL;
  CSingleViewShellExperience::CSingleViewShellExperience((__int64)this + 128, (__int64)this + 88, 0);
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 90) = 0;
  *((_BYTE *)this + 364) = 1;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  v2 = (InputDialMenuStateModel **)((char *)this + 392);
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_DWORD *)this + 108) = 0;
  *(_OWORD *)((char *)this + 436) = 0LL;
  *(_OWORD *)((char *)this + 452) = 0LL;
  *((_WORD *)this + 234) = 0;
  *((_BYTE *)this + 470) = 0;
  *(_OWORD *)((char *)this + 472) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_WORD *)this + 252) = 0;
  *((_BYTE *)this + 506) = 0;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_BYTE *)this + 560) = 0;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  v11 = (CInputDialExperienceManager *)((char *)this + 584);
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 73) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Buyheadnode();
  v11 = (CInputDialExperienceManager *)((char *)this + 600);
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 75) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Buyheadnode();
  *((_QWORD *)this + 91) = 0LL;
  *((_DWORD *)this + 184) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x119u,
    &byte_18048A2C7);
  *((_DWORD *)this + 47) = 3;
  v3 = (InputDialMenuStateModel *)operator new(0x4F8uLL);
  v11 = v3;
  if ( v3 )
    v4 = InputDialMenuStateModel::InputDialMenuStateModel(v3, (CInputDialExperienceManager *)((char *)this + 112));
  else
    v4 = 0LL;
  v5 = v4;
  v11 = v4;
  v6 = v4;
  if ( v2 != &v11 )
  {
    v5 = 0LL;
    v11 = 0LL;
    v7 = *v2;
    v6 = 0LL;
    if ( v4 != *v2 )
    {
      if ( v7 )
      {
        InputDialMenuStateModel::~InputDialMenuStateModel(*v2);
        operator delete(v7);
      }
      *v2 = v4;
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(v5);
    operator delete(v5);
  }
  v8 = InputDialMenuStateModel::Init(*v2);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8,
      -2);
    JUMPOUT(0x1800F7414LL);
  }
  return this;
}
