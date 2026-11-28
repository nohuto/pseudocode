/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803B931C
 * Callers:
 *     CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___ @ 0x1803B76C8 (CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___.c)
 *     CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___ @ 0x1803B78B8 (CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___.c)
 *     CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___ @ 0x1803B7B24 (CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18011AC40 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E4830 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803ADC1C (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803B7424 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1803BA420 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x1803BB470 (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803BB76C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 */

__int64 __fastcall CreateNotification(
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a3,
        HWND a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        HSTRING a7,
        HSTRING a8,
        HSTRING *a9,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a10,
        HSTRING a11,
        HSTRING a12,
        HSTRING a13,
        struct Windows::UI::Notifications::IToastNotification **a14)
{
  BOOL v14; // r14d
  HSTRING v16; // rcx
  unsigned int v17; // ebx
  int v18; // edi
  HSTRING v19; // rcx
  int updated; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rsi
  HSTRING *v24; // r14
  HSTRING v25; // rcx
  int v26; // eax
  HSTRING *v27; // rbx
  HSTRING v28; // rcx
  int v29; // eax
  int v30; // eax
  PCWSTR v31; // rax
  PCWSTR v32; // rsi
  PCWSTR v33; // r13
  PCWSTR v34; // r12
  PCWSTR v35; // r15
  PCWSTR v36; // r14
  struct Windows::Data::Xml::Dom::IXmlDocument *v37; // rbx
  PCWSTR v38; // rax
  int v39; // eax
  __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // rdx
  struct Windows::UI::Notifications::IToastNotification *v43; // rax
  struct Windows::UI::Notifications::IToastNotification *v45; // [rsp+80h] [rbp-80h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v46; // [rsp+88h] [rbp-78h] BYREF
  HSTRING *StringRawBuffer; // [rsp+90h] [rbp-70h] BYREF
  int v48; // [rsp+98h] [rbp-68h]
  HSTRING string; // [rsp+A0h] [rbp-60h]
  PCWSTR v50; // [rsp+A8h] [rbp-58h]
  struct tagRECT *v51; // [rsp+B0h] [rbp-50h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v52; // [rsp+B8h] [rbp-48h]
  __int64 v53; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v54; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v55; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR v56; // [rsp+D8h] [rbp-28h]
  PCWSTR v57; // [rsp+E0h] [rbp-20h]
  struct tagRECT *v58; // [rsp+E8h] [rbp-18h]
  HWND v59; // [rsp+F0h] [rbp-10h]
  HSTRING v60; // [rsp+F8h] [rbp-8h]
  HSTRING v61; // [rsp+100h] [rbp+0h]
  HSTRING v62; // [rsp+108h] [rbp+8h] BYREF
  struct Windows::UI::Notifications::IToastNotification **v63; // [rsp+110h] [rbp+10h]
  HSTRING v64; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v14 = 1;
  v51 = a5;
  v58 = a6;
  v61 = a8;
  StringRawBuffer = a9;
  v50 = (PCWSTR)a10;
  v52 = a1;
  v16 = (HSTRING)*((_QWORD *)a1 + 1);
  v60 = a11;
  v63 = a14;
  v59 = a4;
  string = a2;
  v48 = 1;
  if ( v16 && WindowsGetStringLen(v16) )
  {
    v17 = 1;
    v18 = 5;
  }
  else
  {
    v17 = 0;
    v18 = 4;
  }
  v19 = (HSTRING)*((_QWORD *)v52 + 2);
  if ( !v19 || !WindowsGetStringLen(v19) )
    v17 = v18;
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  updated = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)a3 + 64LL))(
              a3,
              v17,
              &v46);
  v21 = updated;
  if ( updated >= 0 )
  {
    v23 = (__int64)v51;
    if ( !v59 || !v51 || !v58 )
    {
      LOBYTE(v14) = 0;
      v48 = v14;
    }
    updated = UpdateToastTemplateWithData(v46, v52, string, v14);
    v21 = updated;
    if ( updated < 0 )
    {
      v22 = 869LL;
      goto LABEL_53;
    }
    if ( v14 )
    {
      v24 = StringRawBuffer;
      v55 = 0LL;
      v25 = StringRawBuffer[1];
      if ( v25 )
      {
        v26 = UriEscapeString(v25, &v55);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x36C,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v26);
      }
      v27 = (HSTRING *)v50;
      v54 = 0LL;
      v28 = (HSTRING)*((_QWORD *)v50 + 1);
      if ( v28 )
      {
        v29 = UriEscapeString(v28, &v54);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x372,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v29);
      }
      v30 = UriEscapeString(a7, &v62);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x376,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v30);
      StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(string, 0LL);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        (LPCWSTR *)&StringRawBuffer,
        v23,
        v23 + 4,
        v23 + 8,
        v23 + 12);
      if ( a13 )
        v31 = WindowsGetStringRawBuffer(a13, 0LL);
      else
        v31 = (PCWSTR)L"transparent";
      v56 = v31;
      v32 = (PCWSTR)&word_1804A8493[1];
      if ( a12 )
        v57 = WindowsGetStringRawBuffer(a12, 0LL);
      else
        v57 = (PCWSTR)&word_1804A8493[1];
      if ( v60 )
        v50 = WindowsGetStringRawBuffer(v60, 0LL);
      else
        v50 = (PCWSTR)&word_1804A8493[1];
      if ( *v27 )
        StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(*v27, 0LL);
      else
        StringRawBuffer = (HSTRING *)&word_1804A8493[1];
      if ( *v24 )
        v33 = WindowsGetStringRawBuffer(*v24, 0LL);
      else
        v33 = (PCWSTR)&word_1804A8493[1];
      if ( v61 )
        v34 = WindowsGetStringRawBuffer(v61, 0LL);
      else
        v34 = (PCWSTR)&word_1804A8493[1];
      if ( v62 )
        v35 = WindowsGetStringRawBuffer(v62, 0LL);
      else
        v35 = (PCWSTR)&word_1804A8493[1];
      if ( v54 )
        v36 = WindowsGetStringRawBuffer(v54, 0LL);
      else
        v36 = (PCWSTR)&word_1804A8493[1];
      if ( v55 )
        v32 = WindowsGetStringRawBuffer(v55, 0LL);
      v37 = v46;
      v38 = WindowsGetStringRawBuffer(string, 0LL);
      updated = UpdateSoftLandingMetadata(
                  v37,
                  v38,
                  v32,
                  v36,
                  *((_DWORD *)v52 + 10),
                  v59,
                  v51,
                  v58,
                  v35,
                  v34,
                  v33,
                  StringRawBuffer,
                  v50,
                  v57,
                  v56);
      v21 = updated;
      if ( updated < 0 )
      {
        v22 = 902LL;
        goto LABEL_53;
      }
      LOBYTE(v14) = v48;
    }
    v53 = 0LL;
    Windows::Internal::StringReference::StringReference(&v64, L"Windows.UI.Notifications.ToastNotification");
    v39 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            (__int64)v64,
            &v53);
    v21 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38B,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v39);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_65;
    }
    v45 = 0LL;
    v40 = v53;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v41 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v40 + 48LL))(
            v40,
            v46,
            &v45);
    v21 = v41;
    if ( v41 >= 0 )
    {
      v41 = SetNotificationIdentity(v45, v14, string);
      v21 = v41;
      if ( v41 >= 0 )
      {
        v43 = v45;
        v45 = 0LL;
        v21 = 0;
        *v63 = v43;
        goto LABEL_63;
      }
      v42 = 912LL;
    }
    else
    {
      v42 = 910LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v41);
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    goto LABEL_64;
  }
  v22 = 865LL;
LABEL_53:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_65:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  return v21;
}
