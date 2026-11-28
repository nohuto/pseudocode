/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x180062B0C
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_b207db720b80fc7aa9c7e8a9030c404f___ @ 0x1800624A0 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_b207db720b80fc7aa9c7e8a9030.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_b636d10b5eaf5be1e4ade6a74fbb2af4___ @ 0x180062774 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_b636d10b5eaf5be1e4ade6a74fb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x180063700 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027CD88 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x180349F7C (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x18034F024 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x180351220 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x180352560 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        HSTRING *this,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a6,
        HWND a7,
        struct tagRECT *a8,
        struct tagRECT *a9,
        HSTRING a10,
        HSTRING a11,
        HSTRING *a12,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        HSTRING a17,
        bool a18,
        Windows::Internal::UI::WindowsTip **a19)
{
  HSTRING v21; // rcx
  unsigned int v22; // ebx
  int updated; // eax
  unsigned int v24; // ebx
  __int64 v25; // rdx
  HSTRING v26; // rcx
  int v27; // eax
  HSTRING v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  HSTRING v33; // rbx
  HSTRING v34; // rax
  PCWSTR v35; // r13
  PCWSTR v36; // r12
  PCWSTR v37; // r15
  PCWSTR v38; // r14
  PCWSTR v39; // rdi
  PCWSTR v40; // rbx
  PCWSTR v41; // rsi
  PCWSTR v42; // rax
  int v43; // eax
  __int64 v44; // rbx
  int v45; // eax
  HSTRING v46; // r8
  __int64 v47; // rdx
  Windows::Internal::UI::WindowsTip *v48; // rax
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v50; // [rsp+30h] [rbp-F0h]
  char v51; // [rsp+90h] [rbp-90h]
  Windows::Internal::UI::WindowsTip *v53; // [rsp+A0h] [rbp-80h] BYREF
  Windows::Internal::UI::WindowsTip *v54; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING StringRawBuffer; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v56; // [rsp+B8h] [rbp-68h] BYREF
  HSTRING v57; // [rsp+C0h] [rbp-60h] BYREF
  HSTRING v58; // [rsp+C8h] [rbp-58h] BYREF
  HSTRING v59; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-48h] BYREF
  HSTRING v61; // [rsp+E0h] [rbp-40h]
  HSTRING v62; // [rsp+E8h] [rbp-38h]
  HSTRING string; // [rsp+F0h] [rbp-30h]
  HSTRING v64; // [rsp+F8h] [rbp-28h]
  HSTRING v65; // [rsp+100h] [rbp-20h]
  HSTRING v66; // [rsp+108h] [rbp-18h]
  HSTRING *v67; // [rsp+110h] [rbp-10h]
  HSTRING *v68; // [rsp+118h] [rbp-8h]
  HSTRING v69; // [rsp+120h] [rbp+0h]
  struct tagRECT *v70; // [rsp+128h] [rbp+8h]
  HWND v71; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v72; // [rsp+138h] [rbp+18h]
  Windows::Internal::UI::WindowsTip *v73; // [rsp+140h] [rbp+20h]
  PCWSTR v74; // [rsp+148h] [rbp+28h]
  int v75[2]; // [rsp+150h] [rbp+30h]
  PCWSTR v76; // [rsp+158h] [rbp+38h]
  Windows::Internal::UI::WindowsTip *v77; // [rsp+160h] [rbp+40h]
  struct Windows::UI::Notifications::IToastNotification *v78; // [rsp+168h] [rbp+48h]
  Windows::Internal::UI::WindowsTip **v79; // [rsp+170h] [rbp+50h]
  HSTRING_HEADER hstringHeader; // [rsp+178h] [rbp+58h] BYREF
  __int64 v81; // [rsp+190h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+C8h]

  v72 = a6;
  v70 = a8;
  StringRawBuffer = (HSTRING)a9;
  v69 = a10;
  v66 = (HSTRING)a13;
  v65 = a14;
  v61 = a15;
  v64 = a16;
  v73 = (Windows::Internal::UI::WindowsTip *)this;
  v21 = this[1];
  v79 = a19;
  string = a4;
  v62 = a3;
  v78 = a2;
  v71 = a7;
  v68 = (HSTRING *)a11;
  v67 = a12;
  v22 = !WindowsIsStringEmpty(v21);
  if ( WindowsIsStringEmpty(this[2]) )
    v22 = (unsigned __int8)v22 + 4;
  v54 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  updated = (*(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a5 + 64LL))(
              a5,
              v22,
              &v54);
  v24 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                v54,
                (struct Windows::Data::Xml::Dom::IXmlDocument *)this,
                (HSTRING)a2,
                v62,
                a11,
                (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)a12,
                v50);
    v24 = updated;
    if ( updated < 0 )
    {
      v25 = 1269LL;
      goto LABEL_7;
    }
    v59 = 0LL;
    WindowsDeleteString(0LL);
    v26 = (HSTRING)*((_QWORD *)a11 + 1);
    v59 = 0LL;
    v27 = UriEscapeString(v26, &v59);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1272LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v27);
    v58 = 0LL;
    WindowsDeleteString(0LL);
    v28 = a12[1];
    v58 = 0LL;
    v29 = UriEscapeString(v28, &v58);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1275LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
    v57 = 0LL;
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v30 = UriEscapeString(StringRawBuffer, &v57);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1278LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v30);
    v56 = 0LL;
    WindowsDeleteString(0LL);
    v56 = 0LL;
    v31 = UriEscapeString((HSTRING)a2, &v56);
    v24 = v31;
    if ( v31 < 0 )
    {
      v32 = 1281LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v32,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
LABEL_32:
      WindowsDeleteString(v56);
      v56 = 0LL;
      WindowsDeleteString(v57);
      v57 = 0LL;
      WindowsDeleteString(v58);
      v58 = 0LL;
      WindowsDeleteString(v59);
      v59 = 0LL;
      goto LABEL_33;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (unsigned int)&StringRawBuffer,
      (_DWORD)a7,
      (_DWORD)a7 + 4,
      (_DWORD)a7 + 8,
      (__int64)(a7 + 3));
    v33 = v61;
    if ( WindowsIsStringEmpty(v61) )
      v34 = (HSTRING)WindowsGetStringRawBuffer(v33, 0LL);
    else
      v34 = (HSTRING)L"transparent";
    StringRawBuffer = v34;
    v61 = (HSTRING)WindowsGetStringRawBuffer(v57, 0LL);
    v74 = WindowsGetStringRawBuffer(v58, 0LL);
    *(_QWORD *)v75 = WindowsGetStringRawBuffer(v59, 0LL);
    v76 = WindowsGetStringRawBuffer(v56, 0LL);
    v77 = v54;
    v35 = WindowsGetStringRawBuffer(v64, 0LL);
    v36 = WindowsGetStringRawBuffer(v65, 0LL);
    v37 = WindowsGetStringRawBuffer(v66, 0LL);
    v38 = WindowsGetStringRawBuffer(*v67, 0LL);
    v39 = WindowsGetStringRawBuffer(*v68, 0LL);
    v40 = WindowsGetStringRawBuffer(v69, 0LL);
    v41 = WindowsGetStringRawBuffer(v62, 0LL);
    v42 = WindowsGetStringRawBuffer(string, 0LL);
    v51 = (char)a17;
    v31 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            v77,
            v42,
            v76,
            v41,
            *(_QWORD *)v75,
            v74,
            *((_DWORD *)v73 + 10),
            v72,
            v71,
            v70,
            v61,
            v40,
            v39,
            v38,
            v37,
            v36,
            StringRawBuffer,
            v35,
            v51,
            a18);
    v24 = v31;
    if ( v31 < 0 )
    {
      v32 = 1303LL;
      goto LABEL_21;
    }
    v60 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v43 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v81,
            &v60);
    v24 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1306LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v43);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
      goto LABEL_32;
    }
    v44 = v60;
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    v45 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v44 + 48LL))(
            v44,
            v54,
            &v53);
    v24 = v45;
    if ( v45 >= 0 )
    {
      v45 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v53, v78, v46);
      v24 = v45;
      if ( v45 >= 0 )
      {
        v48 = v53;
        v24 = 0;
        v53 = 0LL;
        *v79 = v48;
        goto LABEL_30;
      }
      v47 = 1311LL;
    }
    else
    {
      v47 = 1309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v47,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v45);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    goto LABEL_31;
  }
  v25 = 1266LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  return v24;
}
