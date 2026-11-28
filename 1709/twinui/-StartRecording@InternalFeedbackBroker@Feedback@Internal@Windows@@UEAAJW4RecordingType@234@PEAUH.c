/*
 * XREFs of ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18026A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180269550 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x180269CA4 (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18026A4D0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StartRecording(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        Windows::Internal::Feedback::RecordingType recordType,
        HSTRING__ *outputDir)
{
  HRESULT HasFeedbackLogCollectionCapability; // ebx
  unsigned int v6; // edx
  PCWSTR StringRawBuffer; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v9; // rcx
  int v10; // [rsp+20h] [rbp-458h]
  HSTRING__ *str; // [rsp+30h] [rbp-448h] BYREF
  wchar_t Command[520]; // [rsp+40h] [rbp-438h] BYREF
  void *retaddr; // [rsp+478h] [rbp+0h]

  str = outputDir;
  memset_0(Command, 0, sizeof(Command));
  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v6 = 295;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      HasFeedbackLogCollectionCapability);
    return (unsigned int)HasFeedbackLogCollectionCapability;
  }
  if ( (unsigned __int64)(*(_QWORD *)&this->gap40 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
                                           (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)this - 16),
                                           1);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v6 = 299;
      goto LABEL_3;
    }
  }
  HasFeedbackLogCollectionCapability = Microsoft::WRL::Wrappers::HString::Set(
                                         (Microsoft::WRL::Wrappers::HString *)&this->refCount_,
                                         &str);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v6 = 302;
    goto LABEL_3;
  }
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this->refCount_.refCount, 0LL);
  v10 = (recordType != RecordingType_Archive) + 1;
  HasFeedbackLogCollectionCapability = StringCchPrintfW(Command, 0x208uLL, L"/feedback %s %d", StringRawBuffer, v10);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v6 = 309;
    goto LABEL_3;
  }
  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
                                         v9,
                                         Command,
                                         (void **)&this->gap40);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v6 = 311;
    goto LABEL_3;
  }
  return 0LL;
}
