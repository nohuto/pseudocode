/*
 * XREFs of ?StartRecording@PublicShellFeedbackBroker@@UEAAJW4FEEDBACK_RECORDING@@PEBG@Z @ 0x1801C5350
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180010E70 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C3FEC (--$ActivateInstance@V-$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Founda.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StartRecording(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 *v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  string = 0LL;
  if ( a3 )
  {
    v8 = (__int64 *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 48));
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStepsRecorder>>(
           v14,
           v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a3[v10] );
      v9 = Microsoft::WRL::Wrappers::HString::Set(&string, a3, v10);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING))(*(_QWORD *)*v8 + 48LL))(*v8, a2, string);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v5 = 0;
          goto LABEL_14;
        }
        v6 = 189LL;
      }
      else
      {
        v6 = 187LL;
      }
    }
    else
    {
      v6 = 185LL;
    }
    v7 = (unsigned int)v9;
  }
  else
  {
    v5 = -2147024809;
    v6 = 177LL;
    v7 = 2147942487LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)v7);
LABEL_14:
  WindowsDeleteString(string);
  return v5;
}
