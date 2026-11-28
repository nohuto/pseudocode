/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800C8AFC
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_17e9303883df51572bb6278662f5602c___ @ 0x1800C8478 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_17e9303883df51572bb6278662f.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_e3fe674190285ba44221156992a26888___ @ 0x1800C8750 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_e3fe674190285ba44221156992a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800C97FC (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030407C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803D2308 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803D9080 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803DBA00 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803DCD74 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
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
  int v23; // r15d
  int updated; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  HSTRING v27; // rcx
  int v28; // eax
  HSTRING v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  HSTRING v34; // rbx
  PCWSTR v35; // rax
  PCWSTR v36; // r13
  PCWSTR v37; // r12
  PCWSTR v38; // r15
  PCWSTR v39; // r14
  PCWSTR v40; // rdi
  PCWSTR v41; // rbx
  PCWSTR v42; // rsi
  PCWSTR v43; // rax
  int v44; // eax
  __int64 v45; // rbx
  int v46; // eax
  HSTRING v47; // r8
  __int64 v48; // rdx
  Windows::Internal::UI::WindowsTip *v49; // rax
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v51; // [rsp+30h] [rbp-F0h]
  char v52; // [rsp+90h] [rbp-90h]
  Windows::Internal::UI::WindowsTip *v54; // [rsp+A0h] [rbp-80h] BYREF
  Windows::Internal::UI::WindowsTip *v55; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v56; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v57; // [rsp+B8h] [rbp-68h] BYREF
  HSTRING v58; // [rsp+C0h] [rbp-60h] BYREF
  HSTRING v59; // [rsp+C8h] [rbp-58h] BYREF
  HSTRING StringRawBuffer; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING v61; // [rsp+D8h] [rbp-48h]
  __int64 v62; // [rsp+E0h] [rbp-40h] BYREF
  HSTRING v63; // [rsp+E8h] [rbp-38h]
  HSTRING v64; // [rsp+F0h] [rbp-30h]
  HSTRING string; // [rsp+F8h] [rbp-28h]
  HSTRING v66; // [rsp+100h] [rbp-20h]
  HSTRING v67; // [rsp+108h] [rbp-18h]
  HSTRING v68; // [rsp+110h] [rbp-10h]
  HSTRING *v69; // [rsp+118h] [rbp-8h]
  HSTRING *v70; // [rsp+120h] [rbp+0h]
  HSTRING v71; // [rsp+128h] [rbp+8h]
  struct tagRECT *v72; // [rsp+130h] [rbp+10h]
  HWND v73; // [rsp+138h] [rbp+18h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v74; // [rsp+140h] [rbp+20h]
  Windows::Internal::UI::WindowsTip *v75; // [rsp+148h] [rbp+28h]
  int v76[2]; // [rsp+150h] [rbp+30h]
  PCWSTR v77; // [rsp+158h] [rbp+38h]
  Windows::Internal::UI::WindowsTip *v78; // [rsp+160h] [rbp+40h]
  struct Windows::UI::Notifications::IToastNotification *v79; // [rsp+168h] [rbp+48h]
  Windows::Internal::UI::WindowsTip **v80; // [rsp+170h] [rbp+50h]
  HSTRING_HEADER hstringHeader; // [rsp+178h] [rbp+58h] BYREF
  __int64 v82; // [rsp+190h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+C8h]

  v61 = a5;
  v74 = a6;
  v72 = a8;
  StringRawBuffer = (HSTRING)a9;
  v71 = a10;
  v68 = (HSTRING)a13;
  v67 = a14;
  v63 = a15;
  v66 = a16;
  v75 = (Windows::Internal::UI::WindowsTip *)this;
  v21 = this[1];
  v80 = a19;
  string = a4;
  v64 = a3;
  v79 = a2;
  v73 = a7;
  v70 = (HSTRING *)a11;
  v69 = a12;
  if ( WindowsIsStringEmpty(v21) )
  {
    v23 = 0;
    v22 = 4;
  }
  else
  {
    v22 = 5;
    v23 = 1;
  }
  if ( !WindowsIsStringEmpty(this[2]) )
    v22 = v23;
  v55 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  updated = (*(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v61 + 64LL))(
              v61,
              v22,
              &v55);
  v25 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                v55,
                (struct Windows::Data::Xml::Dom::IXmlDocument *)this,
                (HSTRING)a2,
                v64,
                a11,
                (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)a12,
                v51);
    v25 = updated;
    if ( updated < 0 )
    {
      v26 = 1270LL;
      goto LABEL_10;
    }
    v59 = 0LL;
    WindowsDeleteString(0LL);
    v27 = (HSTRING)*((_QWORD *)a11 + 1);
    v59 = 0LL;
    v28 = UriEscapeString(v27, &v59);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F9,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v28);
    v58 = 0LL;
    WindowsDeleteString(0LL);
    v29 = a12[1];
    v58 = 0LL;
    v30 = UriEscapeString(v29, &v58);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4FC,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v30);
    v57 = 0LL;
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v31 = UriEscapeString(StringRawBuffer, &v57);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4FF,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
    v56 = 0LL;
    WindowsDeleteString(0LL);
    v56 = 0LL;
    v32 = UriEscapeString((HSTRING)a2, &v56);
    v25 = v32;
    if ( v32 < 0 )
    {
      v33 = 1282LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
LABEL_35:
      WindowsDeleteString(v56);
      v56 = 0LL;
      WindowsDeleteString(v57);
      v57 = 0LL;
      WindowsDeleteString(v58);
      v58 = 0LL;
      WindowsDeleteString(v59);
      v59 = 0LL;
      goto LABEL_36;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (unsigned int)&StringRawBuffer,
      (_DWORD)a7,
      (_DWORD)a7 + 4,
      (_DWORD)a7 + 8,
      (__int64)(a7 + 3));
    v34 = v63;
    if ( WindowsIsStringEmpty(v63) )
      v35 = WindowsGetStringRawBuffer(v34, 0LL);
    else
      v35 = (PCWSTR)L"transparent";
    v61 = (HSTRING)v35;
    v63 = (HSTRING)WindowsGetStringRawBuffer(v57, 0LL);
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v58, 0LL);
    *(_QWORD *)v76 = WindowsGetStringRawBuffer(v59, 0LL);
    v77 = WindowsGetStringRawBuffer(v56, 0LL);
    v78 = v55;
    v36 = WindowsGetStringRawBuffer(v66, 0LL);
    v37 = WindowsGetStringRawBuffer(v67, 0LL);
    v38 = WindowsGetStringRawBuffer(v68, 0LL);
    v39 = WindowsGetStringRawBuffer(*v69, 0LL);
    v40 = WindowsGetStringRawBuffer(*v70, 0LL);
    v41 = WindowsGetStringRawBuffer(v71, 0LL);
    v42 = WindowsGetStringRawBuffer(v64, 0LL);
    v43 = WindowsGetStringRawBuffer(string, 0LL);
    v52 = (char)a17;
    v32 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            v78,
            v43,
            v77,
            v42,
            *(_QWORD *)v76,
            StringRawBuffer,
            *((_DWORD *)v75 + 10),
            v74,
            v73,
            v72,
            v63,
            v41,
            v40,
            v39,
            v38,
            v37,
            v61,
            v36,
            v52,
            a18);
    v25 = v32;
    if ( v32 < 0 )
    {
      v33 = 1304LL;
      goto LABEL_24;
    }
    v62 = 0LL;
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v44 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v82,
            &v62);
    v25 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51B,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v44);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
      goto LABEL_35;
    }
    v45 = v62;
    v54 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v46 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v45 + 48LL))(
            v45,
            v55,
            &v54);
    v25 = v46;
    if ( v46 >= 0 )
    {
      v46 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v54, v79, v47);
      v25 = v46;
      if ( v46 >= 0 )
      {
        v49 = v54;
        v25 = 0;
        v54 = 0LL;
        *v80 = v49;
        goto LABEL_33;
      }
      v48 = 1312LL;
    }
    else
    {
      v48 = 1310LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v46);
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    goto LABEL_34;
  }
  v26 = 1267LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  return v25;
}
