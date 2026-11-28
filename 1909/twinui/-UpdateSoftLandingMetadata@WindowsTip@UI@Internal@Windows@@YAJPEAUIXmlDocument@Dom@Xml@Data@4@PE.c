/*
 * XREFs of ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800C97FC
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800C8AFC (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800CC550 (_alloca_probe.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C6838 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803D8F8C (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int *a9,
        int *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        unsigned __int8 a19,
        unsigned __int8 a20)
{
  __int64 (__fastcall **v21)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rbx
  int v29; // eax
  __int64 v30; // rdx
  const unsigned __int16 *v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  int v36; // [rsp+40h] [rbp-120h]
  int v37; // [rsp+48h] [rbp-118h]
  int v38; // [rsp+50h] [rbp-110h]
  int v39; // [rsp+58h] [rbp-108h]
  int v40; // [rsp+60h] [rbp-100h]
  int v41; // [rsp+68h] [rbp-F8h]
  int v42; // [rsp+70h] [rbp-F0h]
  int v43; // [rsp+78h] [rbp-E8h]
  int v44; // [rsp+D0h] [rbp-90h]
  int v45; // [rsp+D8h] [rbp-88h]
  Windows::Internal::UI::WindowsTip *v46; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-78h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-70h] BYREF
  HSTRING string; // [rsp+F8h] [rbp-68h] BYREF
  __int64 v50; // [rsp+100h] [rbp-60h]
  __int64 v51; // [rsp+108h] [rbp-58h]
  __int64 v52; // [rsp+110h] [rbp-50h]
  __int64 v53; // [rsp+118h] [rbp-48h]
  __int64 v54; // [rsp+120h] [rbp-40h]
  __int64 v55; // [rsp+128h] [rbp-38h]
  __int64 v56; // [rsp+130h] [rbp-30h]
  __int64 v57; // [rsp+138h] [rbp-28h]
  __int64 v58; // [rsp+140h] [rbp-20h]
  __int64 v59; // [rsp+148h] [rbp-18h]
  __int64 v60; // [rsp+150h] [rbp-10h]
  HSTRING_HEADER hstringHeader; // [rsp+158h] [rbp-8h] BYREF
  __int64 v62; // [rsp+170h] [rbp+10h]
  unsigned __int16 v63[2600]; // [rsp+180h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1628h] [rbp+14C8h]

  v21 = *a1;
  v48 = 0LL;
  v57 = a5;
  v56 = a6;
  v60 = a8;
  v59 = a11;
  v58 = a12;
  v55 = a13;
  v54 = a14;
  v53 = a15;
  v52 = a16;
  v51 = a17;
  v50 = a18;
  v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v48);
  v26 = (*v21)(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, v25);
  v27 = v26;
  if ( v26 >= 0 )
  {
    v28 = v48;
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    v62 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v28 + 48LL))(
            v28,
            v62,
            &v46);
    v27 = v29;
    if ( v29 < 0 )
    {
      v30 = 273LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      goto LABEL_19;
    }
    memset_0(v63, 0, sizeof(v63));
    v45 = a20;
    v44 = a19;
    v43 = a10[3];
    v42 = a10[2];
    v41 = a10[1];
    v40 = *a10;
    v39 = a9[3];
    v38 = a9[2];
    v37 = a9[1];
    v36 = *a9;
    v29 = StringCchPrintfW(
            v63,
            0xA28uLL,
            (size_t *)L"<softLanding campaignId=\"%s\" contentId=\"%s\" itemPath=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect"
                       "=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\" anchorUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" butt"
                       "on2Uri=\"%s\" label1=\"%s\" label2=\"%s\" rating=\"%s\" subtitle=\"%s\" imgBgColor=\"%s\" imageMa"
                       "rgin=\"%s\" isUserInteractionRequiredForDismissal=\"%d\" isImageQualifiedForLightTheme=\"%d\"/>",
            a2,
            a3,
            a4,
            a7,
            v60,
            v36,
            v37,
            v38,
            v39,
            v40,
            v41,
            v42,
            v43,
            v59,
            v58,
            v57,
            v56,
            v55,
            v54,
            v53,
            v52,
            v51,
            v50,
            v44,
            v45);
    v27 = v29;
    if ( v29 < 0 )
    {
      v30 = 281LL;
      goto LABEL_9;
    }
    v29 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
            v46,
            (struct Windows::Data::Xml::Dom::IXmlNode *)L"hint-softlanding",
            v63,
            v31);
    v27 = v29;
    if ( v29 < 0 )
    {
      v30 = 283LL;
      goto LABEL_9;
    }
    string = 0LL;
    v47 = 0LL;
    v32 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &v46,
            &v47);
    v27 = v32;
    if ( v32 >= 0 )
    {
      v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v47 + 48LL))(v47, &string);
      v27 = v32;
      if ( v32 >= 0 )
      {
        v27 = 0;
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_18;
      }
      v33 = 288LL;
    }
    else
    {
      v33 = 287LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v32);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10F,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v26);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  return v27;
}
