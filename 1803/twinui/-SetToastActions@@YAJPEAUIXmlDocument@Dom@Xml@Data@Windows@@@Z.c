/*
 * XREFs of ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803555A8
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x180356740 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801578D4 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall SetToastActions(struct Windows::Data::Xml::Dom::IXmlDocument *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 *v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rbx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // rbx
  __int64 v38; // rbx
  int v39; // eax
  __int64 v41; // [rsp+20h] [rbp-59h] BYREF
  __int64 v42; // [rsp+28h] [rbp-51h] BYREF
  __int64 v43; // [rsp+30h] [rbp-49h] BYREF
  __int64 v44; // [rsp+38h] [rbp-41h] BYREF
  __int64 v45; // [rsp+40h] [rbp-39h] BYREF
  __int64 v46; // [rsp+48h] [rbp-31h] BYREF
  __int64 v47; // [rsp+50h] [rbp-29h] BYREF
  __int64 v48; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER v49; // [rsp+60h] [rbp-19h] BYREF
  __int64 v50; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  __int64 v52; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  v2 = (**(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a1)(
         a1,
         &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
         &v47);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v47;
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, v52, &v46);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        105LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_58;
    }
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
    v6 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           v52,
           &v45);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        108LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v6);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      goto LABEL_57;
    }
    v44 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(&v45, &v44);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        111LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v7);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_56;
    }
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
    v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           v52,
           &v41);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 116LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      goto LABEL_55;
    }
    v10 = v41;
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
    v11 = v52;
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"activationType", 0xFu, 0xEu);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(v10, v50, v11);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 117LL;
      goto LABEL_42;
    }
    v12 = v41;
    v13 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&hstringHeader,
                        (const WCHAR **)off_180443140)
                    + 24);
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"arguments", 0xAu, 9u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 64LL))(v12, v50, v13);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 118LL;
      goto LABEL_42;
    }
    v14 = v41;
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, (PCWSTR)&word_180453F83[1], 1u, 0);
    v15 = v50;
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, v52, v15);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 119LL;
      goto LABEL_42;
    }
    v43 = 0LL;
    v16 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v41,
            &v43);
    v3 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        122LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v16);
LABEL_21:
      v19 = &v43;
LABEL_50:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      goto LABEL_51;
    }
    v17 = v44;
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 176LL))(v17, v43, &v42);
    v3 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        125LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"action", 7u, 6u);
    v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           v50,
           &v41);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 131LL;
      goto LABEL_42;
    }
    v20 = v41;
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"foreground", 0xBu, 0xAu);
    v21 = v50;
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 64LL))(v20, v52, v21);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 132LL;
      goto LABEL_42;
    }
    v22 = v41;
    v23 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&hstringHeader,
                        (const WCHAR **)off_180443138)
                    + 24);
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"arguments", 0xAu, 9u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v22 + 64LL))(v22, v50, v23);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 133LL;
      goto LABEL_42;
    }
    v24 = v41;
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, (PCWSTR)&word_180453F83[1], 1u, 0);
    v25 = v50;
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 64LL))(v24, v52, v25);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 134LL;
      goto LABEL_42;
    }
    v42 = 0LL;
    v26 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v41,
            &v42);
    v3 = v26;
    if ( v26 < 0 )
    {
      v27 = 137LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v26);
LABEL_49:
      v19 = &v42;
      goto LABEL_50;
    }
    v28 = v44;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 176LL))(v28, v42, &v43);
    v3 = v29;
    if ( v29 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      v41 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      v50 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"action", 7u, 6u);
      v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
             a1,
             v50,
             &v41);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 146LL;
        goto LABEL_42;
      }
      v31 = v41;
      v50 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"foreground", 0xBu, 0xAu);
      v32 = v50;
      v52 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v31 + 64LL))(v31, v52, v32);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 147LL;
        goto LABEL_42;
      }
      v33 = v41;
      v34 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          (__int64)&hstringHeader,
                          (const WCHAR **)&off_180443148)
                      + 24);
      v50 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"arguments", 0xAu, 9u);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v33 + 64LL))(v33, v50, v34);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 148LL;
        goto LABEL_42;
      }
      v35 = v41;
      v50 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, (PCWSTR)&word_180453F83[1], 1u, 0);
      v36 = v50;
      v52 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v35 + 64LL))(v35, v52, v36);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 149LL;
        goto LABEL_42;
      }
      v42 = 0LL;
      v26 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v41,
              &v42);
      v3 = v26;
      if ( v26 < 0 )
      {
        v27 = 152LL;
        goto LABEL_45;
      }
      v37 = v44;
      v43 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v37 + 176LL))(v37, v42, &v43);
      v3 = v29;
      if ( v29 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        v38 = v46;
        v48 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        v39 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38 + 176LL))(v38, v44, &v48);
        v3 = v39;
        if ( v39 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            159LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        goto LABEL_55;
      }
      v30 = 155LL;
    }
    else
    {
      v30 = 140LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    102LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  return v3;
}
