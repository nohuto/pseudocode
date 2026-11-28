/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180354370
 * Callers:
 *     CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___ @ 0x1803527EC (CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___.c)
 *     CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___ @ 0x1803529D8 (CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___.c)
 *     CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___ @ 0x180352C3C (CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1800C53E4 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027CD88 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x180349F7C (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x180352560 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x180355420 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x180356450 (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x180356740 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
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
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9,
        HSTRING *a10,
        HSTRING a11,
        HSTRING a12,
        HSTRING a13,
        struct Windows::UI::Notifications::IToastNotification **a14)
{
  bool v14; // si
  HSTRING v16; // rcx
  unsigned int v17; // ebx
  HSTRING v18; // rcx
  int updated; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  HSTRING v22; // rcx
  int v23; // eax
  HSTRING *v24; // rbx
  HSTRING v25; // rcx
  int v26; // eax
  int v27; // eax
  PCWSTR v28; // rax
  PCWSTR v29; // rsi
  PCWSTR v30; // r13
  PCWSTR v31; // r12
  PCWSTR v32; // r15
  PCWSTR v33; // r14
  struct Windows::Data::Xml::Dom::IXmlDocument *v34; // rbx
  PCWSTR v35; // rax
  int v36; // eax
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rdx
  struct Windows::UI::Notifications::IToastNotification *v40; // rax
  char v42; // [rsp+80h] [rbp-80h]
  struct Windows::UI::Notifications::IToastNotification *v43; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v44; // [rsp+90h] [rbp-70h] BYREF
  HSTRING *StringRawBuffer; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v47; // [rsp+A8h] [rbp-58h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h] BYREF
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v50; // [rsp+C0h] [rbp-40h]
  HSTRING v51; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v52; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR v53; // [rsp+D8h] [rbp-28h]
  PCWSTR v54; // [rsp+E0h] [rbp-20h]
  PCWSTR v55; // [rsp+E8h] [rbp-18h]
  struct tagRECT *v56; // [rsp+F0h] [rbp-10h]
  HWND v57; // [rsp+F8h] [rbp-8h]
  HSTRING v58; // [rsp+100h] [rbp+0h]
  HSTRING v59; // [rsp+108h] [rbp+8h] BYREF
  struct Windows::UI::Notifications::IToastNotification **v60; // [rsp+110h] [rbp+10h]
  HSTRING v61; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v14 = 1;
  v47 = a5;
  v56 = a6;
  v58 = a8;
  v50 = a9;
  v48 = a1;
  v16 = (HSTRING)*((_QWORD *)a1 + 1);
  StringRawBuffer = a10;
  v60 = a14;
  v57 = a4;
  string = a2;
  v42 = 1;
  LOBYTE(v17) = v16 && WindowsGetStringLen(v16);
  v18 = (HSTRING)*((_QWORD *)v48 + 2);
  if ( v18 && WindowsGetStringLen(v18) )
    v17 = (unsigned __int8)v17;
  else
    v17 = (unsigned __int8)v17 + 4;
  v44 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  updated = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)a3 + 64LL))(
              a3,
              v17,
              &v44);
  v20 = updated;
  if ( updated >= 0 )
  {
    if ( !v57 || !v47 || !v56 )
    {
      v14 = 0;
      v42 = 0;
    }
    updated = UpdateToastTemplateWithData(v44, v48, string, v14);
    v20 = updated;
    if ( updated < 0 )
    {
      v21 = 869LL;
      goto LABEL_54;
    }
    if ( v14 )
    {
      v52 = 0LL;
      v22 = (HSTRING)*((_QWORD *)v50 + 1);
      if ( v22 )
      {
        v23 = UriEscapeString(v22, &v52);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            876LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v23);
      }
      v24 = StringRawBuffer;
      v51 = 0LL;
      v25 = StringRawBuffer[1];
      if ( v25 )
      {
        v26 = UriEscapeString(v25, &v51);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            882LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v26);
      }
      v27 = UriEscapeString(a7, &v59);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          886LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v27);
      StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(string, 0LL);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        (LPCWSTR *)&StringRawBuffer,
        (__int64)v47,
        (__int64)&v47->top,
        (__int64)&v47->right,
        (__int64)&v47->bottom);
      if ( a13 )
        v28 = WindowsGetStringRawBuffer(a13, 0LL);
      else
        v28 = (PCWSTR)L"transparent";
      v53 = v28;
      v29 = (PCWSTR)&word_180453F83[1];
      if ( a12 )
        v54 = WindowsGetStringRawBuffer(a12, 0LL);
      else
        v54 = (PCWSTR)&word_180453F83[1];
      if ( a11 )
        v55 = WindowsGetStringRawBuffer(a11, 0LL);
      else
        v55 = (PCWSTR)&word_180453F83[1];
      if ( *v24 )
        StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(*v24, 0LL);
      else
        StringRawBuffer = (HSTRING *)&word_180453F83[1];
      if ( *(_QWORD *)v50 )
        v30 = WindowsGetStringRawBuffer(*(HSTRING *)v50, 0LL);
      else
        v30 = (PCWSTR)&word_180453F83[1];
      if ( v58 )
        v31 = WindowsGetStringRawBuffer(v58, 0LL);
      else
        v31 = (PCWSTR)&word_180453F83[1];
      if ( v59 )
        v32 = WindowsGetStringRawBuffer(v59, 0LL);
      else
        v32 = (PCWSTR)&word_180453F83[1];
      if ( v51 )
        v33 = WindowsGetStringRawBuffer(v51, 0LL);
      else
        v33 = (PCWSTR)&word_180453F83[1];
      if ( v52 )
        v29 = WindowsGetStringRawBuffer(v52, 0LL);
      v34 = v44;
      v35 = WindowsGetStringRawBuffer(string, 0LL);
      updated = UpdateSoftLandingMetadata(
                  v34,
                  v35,
                  v29,
                  v33,
                  *((_DWORD *)v48 + 10),
                  v57,
                  v47,
                  v56,
                  v32,
                  v31,
                  v30,
                  StringRawBuffer,
                  v55,
                  v54,
                  v53);
      v20 = updated;
      if ( updated < 0 )
      {
        v21 = 902LL;
        goto LABEL_54;
      }
      v14 = v42;
    }
    v49 = 0LL;
    Windows::Internal::StringReference::StringReference(&v61, L"Windows.UI.Notifications.ToastNotification");
    v36 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            (__int64)v61,
            &v49);
    v20 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        907LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v36);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_66;
    }
    v43 = 0LL;
    v37 = v49;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v38 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v37 + 48LL))(
            v37,
            v44,
            &v43);
    v20 = v38;
    if ( v38 >= 0 )
    {
      v38 = SetNotificationIdentity(v43, v14, string);
      v20 = v38;
      if ( v38 >= 0 )
      {
        v40 = v43;
        v43 = 0LL;
        v20 = 0;
        *v60 = v40;
        goto LABEL_64;
      }
      v39 = 912LL;
    }
    else
    {
      v39 = 910LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v39,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v38);
LABEL_64:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    goto LABEL_65;
  }
  v21 = 865LL;
LABEL_54:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  return v20;
}
