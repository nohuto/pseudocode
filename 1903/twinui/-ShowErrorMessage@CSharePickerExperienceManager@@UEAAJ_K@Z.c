/*
 * XREFs of ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18007F9A4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18007FB78 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800AA23C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x180150634 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x1802128E0 (--$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180214328 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214964 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214D40 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::ShowErrorMessage(
        CSharePickerExperienceManager *this,
        HWND__ *parentWindow)
{
  HRESULT ShouldWindowBeAllowedToPerformPrivilegedOperation; // edi
  unsigned int v5; // edx
  HRESULT v6; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  wchar_t *v10[2]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v11[163]; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  char cvString[129]; // [rsp+100h] [rbp-8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v10[1] = (wchar_t *)-2LL;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(parentWindow);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 150;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      ShouldWindowBeAllowedToPerformPrivilegedOperation);
    return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CSharePickerExperienceManager::TryDismissShareExperience(this);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 153;
    goto LABEL_3;
  }
  this->m_parentWindow = parentWindow;
  this->m_isErrorFlow = 1;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CoCreateGuid((GUID *)&v11[16]);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 159;
    goto LABEL_3;
  }
  v11[162] = -127;
  *(_OWORD *)v11 = *(_OWORD *)&v11[16];
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>((TraceLoggingCorrelationVector *)&v11[32], (_GUID *)v11);
  TraceLoggingCorrelationVector::ToStringImpl(
    (TraceLoggingCorrelationVector *)&v11[32],
    _InterlockedExchangeAdd64((volatile signed __int64 *)cvString, 0LL),
    &cvString[8]);
  std::string::assign(&this->m_correlationVector, &cvString[8]);
  appId._cchStringData = 0LL;
  appId._cchStringDataCapacity = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  appId._cchStringDataCapacity = -1LL;
  v9 = -1LL;
  CallerIdentity::GetImmersiveAppIdFromWindow(this->m_parentWindow, (wchar_t **)&appId._cchStringData);
  v10[0] = (wchar_t *)appId._cchStringData;
  ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>(
    (const wchar_t **)v10,
    &cvString[8]);
  v6 = CSharePickerExperienceManager::ShowPicker(this);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(
      (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->m_lifetime,
      (IImmersiveMonitor *)this);
    ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA9u,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
