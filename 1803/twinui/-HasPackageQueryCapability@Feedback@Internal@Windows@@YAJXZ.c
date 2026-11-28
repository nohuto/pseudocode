/*
 * XREFs of ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1801BF2F8
 * Callers:
 *     ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1801BE830 (-GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectabl.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x1801BE97C (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x1801BEA80 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x1801C0850 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x1803CA24C (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::HasPackageQueryCapability(
        Windows::Internal::Feedback *this,
        __int64 a2,
        bool *a3)
{
  bool *v3; // r8
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v8; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v8) = 0;
  if ( (int)CallerIdentity::CheckCallerCapability((CallerIdentity *)L"packageQuery", &v8, a3) < 0 || !(_BYTE)v8 )
  {
    v4 = CallerIdentity::CheckCallerCapability((CallerIdentity *)L"packageManagement", &v8, v3);
    if ( v4 < 0 )
    {
      v5 = 92LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( !(_BYTE)v8 )
    {
      v4 = -2147024891;
      v5 = 95LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
