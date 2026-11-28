/*
 * XREFs of ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x1801BEA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x1801BE97C (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1801BF2F8 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromFilePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING a2,
        struct Windows::Internal::Feedback::IFeedbackItem **a3)
{
  int HasPackageQueryCapability; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const WCHAR *StringRawBuffer; // rbx
  const unsigned __int16 *v8; // rdi
  const unsigned __int16 *FileNameW; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v10; // rcx
  struct Windows::Internal::Feedback::IFeedbackItem *v11; // rbx
  struct Windows::Internal::Feedback::IFeedbackItem *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING v15; // [rsp+58h] [rbp+28h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  v15 = a2;
  v13[0] = 0LL;
  string = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(this);
  v5 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    v6 = 211LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasPackageQueryCapability);
    goto LABEL_11;
  }
  HasPackageQueryCapability = Microsoft::WRL::Wrappers::HString::Set(&string, &v15);
  v5 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    v6 = 213LL;
    goto LABEL_7;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  FileNameW = (const unsigned __int16 *)PathFindFileNameW(StringRawBuffer);
  HasPackageQueryCapability = Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                                v10,
                                v8,
                                FileNameW,
                                v13);
  v5 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    v6 = 214LL;
    goto LABEL_7;
  }
  v11 = v13[0];
  if ( v13[0] )
    (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v13[0] + 8LL))(v13[0]);
  *a3 = v11;
  v5 = 0;
LABEL_11:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return v5;
}
