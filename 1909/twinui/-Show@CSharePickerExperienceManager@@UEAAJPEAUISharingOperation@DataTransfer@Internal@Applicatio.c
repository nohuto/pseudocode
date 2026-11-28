/*
 * XREFs of ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802184B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18004FA9C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004FB54 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800577BC (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_HSTRINGToUTF8@CBrokeredLauncher@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18016273C (-_HSTRINGToUTF8@CBrokeredLauncher@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180216EAC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180217020 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1802181E8 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180218824 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180218C00 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::Show(
        void **this,
        struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *a2,
        struct Windows::Internal::Shell::Share::IShareExperienceCallbacks *a3,
        HSTRING a4)
{
  HWND v8; // rdx
  int ShouldWindowBeAllowedToPerformPrivilegedOperation; // ebx
  __int64 v10; // rdx
  HWND v11; // rsi
  __int64 *v12; // rax
  __int64 *v13; // rax
  char *v14; // rdx
  void **v15; // rax
  int v16; // eax
  __int64 *v18; // [rsp+20h] [rbp-60h] BYREF
  HWND hWnd[2]; // [rsp+28h] [rbp-58h] BYREF
  char *Source[4]; // [rsp+38h] [rbp-48h] BYREF
  void *v21[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  hWnd[1] = (HWND)-2LL;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, HWND *))(*(_QWORD *)a2 + 72LL))(
                                                        a2,
                                                        hWnd);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v10 = 126LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation);
    return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  v11 = hWnd[0];
  ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(
                                                        hWnd[0],
                                                        v8);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v10 = 129LL;
    goto LABEL_3;
  }
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)this);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v10 = 132LL;
    goto LABEL_3;
  }
  v18 = (__int64 *)(this + 71);
  v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                                                        (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                                        v12);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v10 = 134LL;
    goto LABEL_3;
  }
  v18 = (__int64 *)(this + 72);
  v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                                                        (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3,
                                                        v13);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v10 = 135LL;
    goto LABEL_3;
  }
  CBrokeredLauncher::_HSTRINGToUTF8((CHAR *)Source, a4);
  v14 = (char *)Source;
  if ( Source[3] >= (char *)0x10 )
    v14 = Source[0];
  v15 = (void **)ExtendCorrelationVector(v21, v14);
  std::string::operator=(this + 73, v15);
  std::string::_Tidy(v21, 1, 0LL);
  this[11] = v11;
  *((_BYTE *)this + 112) = 0;
  v16 = CSharePickerExperienceManager::ShowPicker((CSharePickerExperienceManager *)this);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v16;
  if ( v16 >= 0 )
    ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  std::string::_Tidy((void **)Source, 1, 0LL);
  return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
