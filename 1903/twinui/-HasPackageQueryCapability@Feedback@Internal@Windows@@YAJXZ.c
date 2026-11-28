/*
 * XREFs of ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DDE0
 * Callers:
 *     ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x18022D200 (-GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectabl.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x18022D36C (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x18022D490 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x18022F5C0 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180430810 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

HRESULT __fastcall Windows::Internal::Feedback::HasPackageQueryCapability()
{
  HRESULT result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool hasCapability; // [rsp+30h] [rbp+8h] BYREF

  hasCapability = 0;
  if ( CallerIdentity::CheckCallerCapability(L"packageQuery", &hasCapability) >= 0 && hasCapability )
    return 0;
  result = CallerIdentity::CheckCallerCapability(L"packageManagement", &hasCapability);
  if ( result < 0 )
    return result;
  if ( hasCapability )
    return 0;
  wil::details::in1diag3::Return_Hr(retaddr, 0x83u, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147024891);
  return -2147024891;
}
