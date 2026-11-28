/*
 * XREFs of ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180128F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F04C (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     StartOperationAndThen_Windows::Media::SpeechSynthesis::SpeechSynthesisStream____lambda_62a46d3e3a8da174eb3962b403fb822c___ @ 0x1800575B8 (StartOperationAndThen_Windows--Media--SpeechSynthesis--SpeechSynthesisStream____lambda_62a46d3e3.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E58A4 (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E594C (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E5990 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800F1280 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801271F0 (--$ActivateInstance@V-$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Foundati.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HWND a2)
{
  __int64 *v3; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  HSTRING *StringRawBuffer; // rbx
  PCWSTR v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  HSTRING v21; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  string[1] = (HSTRING)-2LL;
  v3 = (__int64 *)((char *)this + 216);
  if ( *((_QWORD *)this + 27)
    || (v26 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.UI.Xaml.Controls.MediaElement",
          0x26u,
          0x25u),
        v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Controls::IMediaElement>>(
               v26,
               v3),
        v4 >= 0) )
  {
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
           v26,
           (__int64 *)this + 28);
    if ( v4 < 0 )
    {
      v5 = 577LL;
      goto LABEL_4;
    }
    string[0] = 0LL;
    v22 = 0LL;
    v20 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
           v26,
           &v20);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        585LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v6);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_31:
      WindowsDeleteString(v22);
      v22 = 0LL;
      WindowsDeleteString(string[0]);
      return (unsigned int)v4;
    }
    v23 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, &v23);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 587LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v7);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_20;
    }
    v9 = v23;
    WindowsDeleteString(string[0]);
    string[0] = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, string);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 588LL;
      goto LABEL_13;
    }
    v19 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
            &v23,
            &v19);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 590LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_19;
    }
    v12 = v19;
    WindowsDeleteString(v22);
    v22 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL))(v12, &v22);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 591LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v21 = 0LL;
    StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(string[0], 0LL);
    WindowsDeleteString(v21);
    v21 = 0LL;
    v14 = WindowsGetStringRawBuffer(v22, 0LL);
    v15 = SystemSettings::DataModel::FormatMessageArgAllocHString(v14, &v21, StringRawBuffer);
    v4 = v15;
    if ( v15 >= 0 )
    {
      v17 = *((_QWORD *)this + 28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
      v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v17 + 48LL))(v17, v21, (char *)this + 232);
      v4 = v15;
      if ( v15 >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
        v19 = *v3;
        v20 = v19;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
        v4 = StartOperationAndThen_Windows::Media::SpeechSynthesis::SpeechSynthesisStream____lambda_62a46d3e3a8da174eb3962b403fb822c___();
        Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v20);
        if ( v4 >= 0 )
          v4 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            619LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        goto LABEL_30;
      }
      v16 = 602LL;
    }
    else
    {
      v16 = 598LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v15);
LABEL_30:
    WindowsDeleteString(v21);
    v21 = 0LL;
    goto LABEL_31;
  }
  v5 = 571LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
