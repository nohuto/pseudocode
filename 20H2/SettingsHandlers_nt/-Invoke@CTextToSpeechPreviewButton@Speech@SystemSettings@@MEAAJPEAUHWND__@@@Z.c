/*
 * XREFs of ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800CE880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A4D4 (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x18008CD24 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ??$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_750bfc20f49795cb9d0f048f5e858063_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_750bfc20f49795cb9d0f048f5e858063_@@@Z @ 0x1800CFDC0 (--$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_750bf.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HWND a2)
{
  _QWORD *v3; // rsi
  HRESULT v4; // eax
  HSTRING v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rcx
  int v7; // ebx
  __int64 v8; // rdx
  HRESULT v9; // eax
  HRESULT v10; // eax
  HSTRING v11; // rbx
  __int64 v12; // rcx
  int ActivationFactory; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v22; // rcx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v25; // rcx
  HSTRING *StringRawBuffer; // rbx
  PCWSTR v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 (__fastcall ***v32)(_QWORD, GUID *, _QWORD *); // rdi
  __int64 (__fastcall ***v34)(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, _QWORD *); // [rsp+28h] [rbp-58h] BYREF
  __int64 v36; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v37; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v38; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v39[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v39[1] = (HSTRING)-2LL;
  v3 = (_QWORD *)((char *)this + 216);
  if ( *((_QWORD *)this + 27) )
    goto LABEL_13;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.UI.Xaml.Controls.MediaElement", 0x25u, &hstringHeader, &string);
  if ( v4 < 0 )
    goto LABEL_64;
  v5 = string;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v3;
  if ( *v3 )
  {
    *v3 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v6)[2])(v6);
  }
  *v3 = 0LL;
  v7 = RoActivateInstance(v5, &v34);
  if ( v7 >= 0 )
  {
    if ( *(_QWORD *)&GUID_a38ed2cf_13de_4299_ade2_ae18f74ed353.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_a38ed2cf_13de_4299_ade2_ae18f74ed353.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      *v3 = v34;
    }
    else
    {
      v7 = (**v34)(v34, &GUID_a38ed2cf_13de_4299_ade2_ae18f74ed353, v3);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v34)[2])(v34);
    }
    if ( v7 >= 0 )
    {
LABEL_13:
      string = 0LL;
      v9 = WindowsCreateStringReference(
             L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
             0x2Fu,
             &hstringHeader,
             &string);
      if ( v9 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
        JUMPOUT(0x1800CEDEALL);
      }
      v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
             (__int64)string,
             (__int64 *)this + 28);
      if ( v7 < 0 )
      {
        v8 = 553LL;
        goto LABEL_12;
      }
      v39[0] = 0LL;
      v38 = 0LL;
      v36 = 0LL;
      string = 0LL;
      v10 = WindowsCreateStringReference(
              L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
              0x2Fu,
              &hstringHeader,
              &string);
      if ( v10 >= 0 )
      {
        v11 = string;
        v12 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ActivationFactory = RoGetActivationFactory(v11, &GUID_7d526ecc_7533_4c3f_85be_888c2baeebdc, &v36);
        v7 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x231,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)ActivationFactory);
LABEL_34:
          v22 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          goto LABEL_61;
        }
        v35 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)v36 + 56LL))(
                v36,
                &v35);
        v7 = v14;
        if ( v14 < 0 )
        {
          v15 = 563LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v14);
LABEL_32:
          v21 = v35;
          if ( v35 )
          {
            v35 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v21)[2])(v21);
          }
          goto LABEL_34;
        }
        v16 = v35;
        WindowsDeleteString(v39[0]);
        v39[0] = 0LL;
        v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), HSTRING *))(*v16)[6])(
                v16,
                v39);
        v7 = v14;
        if ( v14 < 0 )
        {
          v15 = 564LL;
          goto LABEL_25;
        }
        v34 = 0LL;
        v17 = (**v35)(v35, &GUID_f0626d83_e091_4e62_945d_aad32eed512a, &v34);
        v7 = v17;
        if ( v17 < 0 )
        {
          v18 = 566LL;
          goto LABEL_30;
        }
        v19 = v34;
        WindowsDeleteString(v38);
        v38 = 0LL;
        v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), HSTRING *))(*v19)[6])(
                v19,
                &v38);
        v7 = v17;
        if ( v17 < 0 )
        {
          v18 = 567LL;
LABEL_30:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v17);
          v20 = v34;
          if ( v34 )
          {
            v34 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v20)[2])(v20);
          }
          goto LABEL_32;
        }
        v23 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v23)[2])(v23);
        }
        v24 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v24)[2])(v24);
        }
        v25 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v37 = 0LL;
        StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(v39[0], 0LL);
        WindowsDeleteString(v37);
        v37 = 0LL;
        v27 = WindowsGetStringRawBuffer(v38, 0LL);
        v28 = SystemSettings::DataModel::FormatMessageArgAllocHString(v27, &v37, StringRawBuffer);
        v7 = v28;
        if ( v28 >= 0 )
        {
          v30 = *((_QWORD *)this + 28);
          v31 = *((_QWORD *)this + 29);
          if ( v31 )
          {
            *((_QWORD *)this + 29) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          }
          v28 = (*(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v30 + 48LL))(
                  v30,
                  v37,
                  (char *)this + 232);
          v7 = v28;
          if ( v28 >= 0 )
          {
            v34 = 0LL;
            v32 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v3;
            if ( *v3 )
            {
              ((void (__fastcall *)(_QWORD))(*v32)[1])(*v3);
              v32 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v3;
            }
            v34 = v32;
            v35 = v32;
            if ( v32 )
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v32)[1])(v32);
            v7 = StartOperationAndThen<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *,_lambda_750bfc20f49795cb9d0f048f5e858063_>(
                   *((_QWORD *)this + 29),
                   &v35);
            if ( v32 )
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v32)[2])(v32);
            if ( v7 >= 0 )
              v7 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x253,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
                (const char *)(unsigned int)v7);
            if ( v32 )
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v32)[2])(v32);
            goto LABEL_60;
          }
          v29 = 578LL;
        }
        else
        {
          v29 = 574LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)(unsigned int)v28);
LABEL_60:
        WindowsDeleteString(v37);
        v37 = 0LL;
LABEL_61:
        WindowsDeleteString(v38);
        v38 = 0LL;
        WindowsDeleteString(v39[0]);
        return (unsigned int)v7;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
LABEL_64:
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
      __debugbreak();
    }
  }
  v8 = 547LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
