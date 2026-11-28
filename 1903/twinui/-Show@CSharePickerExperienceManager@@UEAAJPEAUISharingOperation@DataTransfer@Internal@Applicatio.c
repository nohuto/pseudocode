/*
 * XREFs of ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802145F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18007B920 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_HSTRINGToUTF8@CBrokeredLauncher@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18016326C (-_HSTRINGToUTF8@CBrokeredLauncher@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180212FE8 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180213180 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180214328 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214964 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214D40 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::Show(
        CSharePickerExperienceManager *this,
        Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *sharingOperation,
        CDataTransferBrokerCallbacks *shareExperienceCallbacks,
        HSTRING correlationVector)
{
  HRESULT ShouldWindowBeAllowedToPerformPrivilegedOperation; // ebx
  unsigned int v9; // edx
  HWND__ *v10; // rsi
  Microsoft::WRL::WeakRef *v11; // rax
  Microsoft::WRL::WeakRef *v12; // rax
  std::string *p_utf8cv; // rdx
  std::string *v14; // rax
  HRESULT v15; // eax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v17; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 callerWindowInstanceId[2]; // [rsp+28h] [rbp-58h] BYREF
  std::string utf8cv; // [rsp+38h] [rbp-48h] BYREF
  std::string result; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  callerWindowInstanceId[1] = -2LL;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = sharingOperation->get_CallerWindowInstanceId(
                                                        sharingOperation,
                                                        callerWindowInstanceId);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v9 = 126;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      ShouldWindowBeAllowedToPerformPrivilegedOperation);
    return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  v10 = (HWND__ *)callerWindowInstanceId[0];
  ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation((HWND)callerWindowInstanceId[0]);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v9 = 129;
    goto LABEL_3;
  }
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CSharePickerExperienceManager::TryDismissShareExperience(this);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v9 = 132;
    goto LABEL_3;
  }
  v17.ptr_ = &this->m_sharingOperation;
  v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                                                        (CDataTransferBrokerCallbacks *)sharingOperation,
                                                        v11);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v9 = 134;
    goto LABEL_3;
  }
  v17.ptr_ = &this->m_shareExperienceCallbacks;
  v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                                                        shareExperienceCallbacks,
                                                        v12);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v9 = 135;
    goto LABEL_3;
  }
  CBrokeredLauncher::_HSTRINGToUTF8(&utf8cv, correlationVector);
  p_utf8cv = &utf8cv;
  if ( utf8cv._Myres >= 0x10 )
    p_utf8cv = (std::string *)utf8cv._Bx._Ptr;
  v14 = ExtendCorrelationVector(&result, p_utf8cv->_Bx._Buf);
  std::string::operator=(&this->m_correlationVector, v14);
  std::string::_Tidy(&result, 1, 0LL);
  this->m_parentWindow = v10;
  this->m_isErrorFlow = 0;
  v15 = CSharePickerExperienceManager::ShowPicker(this);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v15;
  if ( v15 >= 0 )
    ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8Fu,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v15);
  std::string::_Tidy(&utf8cv, 1, 0LL);
  return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
