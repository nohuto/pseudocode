/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x180351220
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x180062B0C (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800357A0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x18034AF68 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x18034B028 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x18034EF34 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x18034F254 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x18034F7A4 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x18034FB88 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
        Windows::Internal::UI::WindowsTip *this,
        HSTRING *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Data::Xml::Dom::IXmlDocument *a5,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a6)
{
  HSTRING v8; // rdi
  HSTRING v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v11; // rcx
  const unsigned __int16 *v12; // r12
  HSTRING v13; // rax
  HSTRING v14; // rcx
  unsigned __int16 *v15; // r13
  struct Windows::Data::Xml::Dom::IXmlDocument *v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rbx
  unsigned int v23; // edi
  int appended; // eax
  __int64 v25; // rdx
  HRESULT v26; // eax
  HSTRING v27; // rbx
  __int64 v28; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v29; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v30; // r9
  __int64 v31; // rbx
  HRESULT v32; // eax
  HRESULT v33; // eax
  const unsigned __int16 *v34; // r9
  HSTRING v35; // r12
  HSTRING v36; // rbx
  __int64 v37; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v38; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v39; // r9
  const unsigned __int16 *v40; // rdi
  const unsigned __int16 *v41; // rbx
  Windows::Internal::UI::WindowsTip *v42; // rax
  int v43; // eax
  int v44; // eax
  HSTRING v45; // rbx
  int v46; // eax
  __int64 v47; // rdx
  const WCHAR *v48; // rax
  const unsigned __int16 *v49; // r9
  HSTRING v51; // [rsp+30h] [rbp-79h] BYREF
  Windows::Internal::UI::WindowsTip *v52; // [rsp+38h] [rbp-71h] BYREF
  HSTRING v53; // [rsp+40h] [rbp-69h] BYREF
  __int64 v54; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v55; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v56; // [rsp+58h] [rbp-51h]
  const WCHAR *v57; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int16 *v58; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v60; // [rsp+78h] [rbp-31h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v61; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-21h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v61 = a5;
  string = a4;
  v8 = a3;
  v9 = *a2;
  v56 = a3;
  v60 = a6;
  StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
  v11 = a2[1];
  v12 = (const unsigned __int16 *)StringRawBuffer;
  v57 = StringRawBuffer;
  v13 = (HSTRING)WindowsGetStringRawBuffer(v11, 0LL);
  v14 = a2[2];
  v53 = v13;
  v15 = (unsigned __int16 *)WindowsGetStringRawBuffer(v14, 0LL);
  v58 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[3], 0LL);
  v17 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v16);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v54 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v63 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v19 = (*(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 128LL))(
            this,
            v63,
            &v54);
    v18 = v19;
    if ( v19 < 0 )
    {
      v20 = 201LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v19);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      return v18;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v54 + 48LL))(v54, &v55);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_22;
    }
    if ( v55 )
    {
      v22 = v54;
      v23 = 0;
      v51 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v22 + 56LL))(v22, 0LL, &v51);
      v18 = appended;
      if ( appended < 0 )
      {
        v25 = 206LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        goto LABEL_48;
      }
      v26 = StringCchLengthW(v12, 0x7FFFFFFFuLL, (unsigned __int64 *)&v52);
      if ( v26 >= 0 )
      {
        if ( v52 )
        {
          v27 = v51;
          v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v57);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       *(Windows::Internal::UI::WindowsTip **)(v28 + 24),
                       v27,
                       v29,
                       v30);
          v18 = appended;
          if ( appended < 0 )
          {
            v25 = 210LL;
            goto LABEL_30;
          }
          v23 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          208LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v26);
      }
      if ( v55 > v23 )
      {
        v31 = v54;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v31 + 56LL))(v31, v23, &v51);
        v18 = appended;
        if ( appended < 0 )
        {
          v25 = 216LL;
          goto LABEL_30;
        }
        v32 = StringCchLengthW((const unsigned __int16 *)v53, 0x7FFFFFFFuLL, (unsigned __int64 *)&v52);
        if ( v32 >= 0 )
        {
          if ( v52 )
          {
            v36 = v51;
            v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    (__int64)&hstringHeader,
                    (const WCHAR **)&v53);
            appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                         *(Windows::Internal::UI::WindowsTip **)(v37 + 24),
                         v36,
                         v38,
                         v39);
            v18 = appended;
            if ( appended < 0 )
            {
              v25 = 220LL;
              goto LABEL_30;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            218LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v32);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v8 = v56;
    }
LABEL_22:
    v33 = StringCchLengthW(v15, 0x104uLL, (unsigned __int64 *)&v52);
    if ( v33 >= 0 )
    {
      if ( v52 )
      {
        v19 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(this, (size_t *)v15, (const WCHAR *)v58, v34);
        v18 = v19;
        if ( v19 < 0 )
        {
          v20 = 227LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        225LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v33);
    }
    v35 = string;
    v19 = Windows::Internal::UI::WindowsTip::SetToastActions(
            this,
            v61,
            v60,
            (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)a2,
            v8,
            string);
    v18 = v19;
    if ( v19 < 0 )
    {
      v20 = 230LL;
      goto LABEL_26;
    }
    if ( *((_DWORD *)a2 + 10) <= 1u )
    {
      v53 = 0LL;
      WindowsDeleteString(0LL);
      v53 = 0LL;
      v40 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v35, 0LL);
      v41 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[4], 0LL);
      v42 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(v56, 0LL);
      v43 = Windows::Internal::UI::WindowsTip::CreateActionString(v42, v41, v40, &v53);
      v18 = v43;
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          236LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v43);
LABEL_45:
        WindowsDeleteString(v53);
        goto LABEL_48;
      }
      v51 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v44 = (**(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, HSTRING *))this)(
              this,
              &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
              &v51);
      v18 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          240LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v44);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        goto LABEL_45;
      }
      v52 = 0LL;
      v45 = v51;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      v63 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
      v46 = (*(__int64 (__fastcall **)(HSTRING, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v45 + 48LL))(
              v45,
              v63,
              &v52);
      v18 = v46;
      if ( v46 < 0 )
      {
        v47 = 242LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v47,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v46);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        goto LABEL_44;
      }
      v48 = WindowsGetStringRawBuffer(v53, 0LL);
      v46 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(v52, L"launch", v48, v49);
      v18 = v46;
      if ( v46 < 0 )
      {
        v47 = 243LL;
        goto LABEL_43;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      WindowsDeleteString(v53);
    }
    v18 = 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    198LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
