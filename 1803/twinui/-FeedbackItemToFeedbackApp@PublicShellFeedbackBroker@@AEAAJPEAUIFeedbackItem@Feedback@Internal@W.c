/*
 * XREFs of ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x1801C459C
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801C49F0 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801C4C40 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x1801C41CC (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Det.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
        PublicShellFeedbackBroker *this,
        struct Windows::Internal::Feedback::IFeedbackItem *a2,
        struct IFeedbackHubApp **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const WCHAR *v12; // rax
  struct IFeedbackHubApp *v13; // rcx
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v16; // [rsp+38h] [rbp-38h] BYREF
  struct IFeedbackHubApp *v17; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *StringRawBuffer; // [rsp+48h] [rbp-28h] BYREF
  int v19[2]; // [rsp+50h] [rbp-20h] BYREF
  PCWSTR v20; // [rsp+58h] [rbp-18h] BYREF
  const WCHAR *v21; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PublicShellFeedbackBroker *v23; // [rsp+A0h] [rbp+30h] BYREF
  HSTRING v24; // [rsp+A8h] [rbp+38h] BYREF
  HSTRING v25; // [rsp+B8h] [rbp+48h] BYREF

  v23 = this;
  if ( a2 )
  {
    v17 = 0LL;
    v16 = 0LL;
    string = 0LL;
    v25 = 0LL;
    v24 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *(_QWORD *)a2;
    v16 = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v6 + 48))(a2, &v16);
    v5 = v7;
    if ( v7 >= 0 )
    {
      WindowsDeleteString(string);
      v9 = *(_QWORD *)a2;
      string = 0LL;
      v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v9 + 56))(
             a2,
             &string);
      v5 = v7;
      if ( v7 >= 0 )
      {
        WindowsDeleteString(v25);
        v10 = *(_QWORD *)a2;
        v25 = 0LL;
        v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v10 + 64))(
               a2,
               &v25);
        v5 = v7;
        if ( v7 >= 0 )
        {
          WindowsDeleteString(v24);
          v11 = *(_QWORD *)a2;
          v24 = 0LL;
          v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v11 + 72))(
                 a2,
                 &v24);
          v5 = v7;
          if ( v7 >= 0 )
          {
            StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v24, 0LL);
            *(_QWORD *)v19 = WindowsGetStringRawBuffer(v25, 0LL);
            v20 = WindowsGetStringRawBuffer(string, 0LL);
            v12 = WindowsGetStringRawBuffer(v16, 0LL);
            LODWORD(v23) = 0;
            v21 = v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            v7 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
                   (__int64 *)&v17,
                   (int *)&v23,
                   &v21,
                   &v20,
                   (unsigned __int16 **)v19,
                   &StringRawBuffer);
            v5 = v7;
            if ( v7 >= 0 )
            {
              v13 = v17;
              if ( v17 )
              {
                (*(void (__fastcall **)(struct IFeedbackHubApp *))(*(_QWORD *)v17 + 8LL))(v17);
                v13 = v17;
              }
              *a3 = v13;
              v5 = 0;
              goto LABEL_17;
            }
            v8 = 269LL;
          }
          else
          {
            v8 = 262LL;
          }
        }
        else
        {
          v8 = 261LL;
        }
      }
      else
      {
        v8 = 260LL;
      }
    }
    else
    {
      v8 = 259LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v7);
LABEL_17:
    WindowsDeleteString(v24);
    v24 = 0LL;
    WindowsDeleteString(v25);
    v25 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v16);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    return v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    251LL,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)0x80070057LL);
  return v5;
}
