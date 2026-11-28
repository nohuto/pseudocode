/*
 * XREFs of ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803BA5B0
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803BB76C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801AB94C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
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
  unsigned int v12; // r8d
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  __int64 *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rbx
  unsigned int v23; // r8d
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rbx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdi
  __int64 v34; // rbx
  unsigned int v35; // r8d
  __int64 v36; // rdi
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  int v42; // eax
  __int64 v44; // [rsp+20h] [rbp-59h] BYREF
  __int64 v45; // [rsp+28h] [rbp-51h] BYREF
  __int64 v46; // [rsp+30h] [rbp-49h] BYREF
  __int64 v47; // [rsp+38h] [rbp-41h] BYREF
  __int64 v48; // [rsp+40h] [rbp-39h] BYREF
  __int64 v49; // [rsp+48h] [rbp-31h] BYREF
  __int64 v50; // [rsp+50h] [rbp-29h] BYREF
  __int64 v51; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER v52; // [rsp+60h] [rbp-19h] BYREF
  __int64 v53; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  __int64 v55; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  v2 = (**(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a1)(
         a1,
         &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
         &v50);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v50;
    v49 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, v55, &v49);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_58;
    }
    v48 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
    v6 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           v55,
           &v48);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v6);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      goto LABEL_57;
    }
    v47 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(&v48, &v47);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v7);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_56;
    }
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
    v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           v55,
           &v44);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 116LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_55;
    }
    v10 = v44;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
    v11 = v55;
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"activationType", 0xFu, 0xEu);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(v10, v53, v11);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 117LL;
      goto LABEL_42;
    }
    v13 = v44;
    v14 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&hstringHeader,
                        (const WCHAR **)off_180493160,
                        v12)
                    + 24);
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"arguments", 0xAu, 9u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, v53, v14);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 118LL;
      goto LABEL_42;
    }
    v15 = v44;
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, (PCWSTR)&word_1804A8493[1], 1u, 0);
    v16 = v53;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, v55, v16);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 119LL;
      goto LABEL_42;
    }
    v46 = 0LL;
    v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v44,
            &v46);
    v3 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_21:
      v20 = &v46;
LABEL_50:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
      goto LABEL_51;
    }
    v18 = v47;
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 176LL))(v18, v46, &v45);
    v3 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"action", 7u, 6u);
    v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           v53,
           &v44);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 131LL;
      goto LABEL_42;
    }
    v21 = v44;
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"foreground", 0xBu, 0xAu);
    v22 = v53;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v21 + 64LL))(v21, v55, v22);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 132LL;
      goto LABEL_42;
    }
    v24 = v44;
    v25 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&hstringHeader,
                        (const WCHAR **)off_180493168,
                        v23)
                    + 24);
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"arguments", 0xAu, 9u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 64LL))(v24, v53, v25);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 133LL;
      goto LABEL_42;
    }
    v26 = v44;
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, (PCWSTR)&word_1804A8493[1], 1u, 0);
    v27 = v53;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v26 + 64LL))(v26, v55, v27);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 134LL;
      goto LABEL_42;
    }
    v45 = 0LL;
    v28 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v44,
            &v45);
    v3 = v28;
    if ( v28 < 0 )
    {
      v29 = 137LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v28);
LABEL_49:
      v20 = &v45;
      goto LABEL_50;
    }
    v30 = v47;
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 176LL))(v30, v45, &v46);
    v3 = v31;
    if ( v31 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      v44 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"action", 7u, 6u);
      v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(*(_QWORD *)a1 + 72LL))(
             a1,
             v53,
             &v44);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 146LL;
        goto LABEL_42;
      }
      v33 = v44;
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"foreground", 0xBu, 0xAu);
      v34 = v53;
      v55 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v33 + 64LL))(v33, v55, v34);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 147LL;
        goto LABEL_42;
      }
      v36 = v44;
      v37 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          (__int64)&hstringHeader,
                          (const WCHAR **)off_180493170,
                          v35)
                      + 24);
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"arguments", 0xAu, 9u);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v36 + 64LL))(v36, v53, v37);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 148LL;
        goto LABEL_42;
      }
      v38 = v44;
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, (PCWSTR)&word_1804A8493[1], 1u, 0);
      v39 = v53;
      v55 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v38 + 64LL))(v38, v55, v39);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 149LL;
        goto LABEL_42;
      }
      v45 = 0LL;
      v28 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v44,
              &v45);
      v3 = v28;
      if ( v28 < 0 )
      {
        v29 = 152LL;
        goto LABEL_45;
      }
      v40 = v47;
      v46 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v40 + 176LL))(v40, v45, &v46);
      v3 = v31;
      if ( v31 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        v41 = v49;
        v51 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v41 + 176LL))(v41, v47, &v51);
        v3 = v42;
        if ( v42 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9F,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        goto LABEL_55;
      }
      v32 = 155LL;
    }
    else
    {
      v32 = 140LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  return v3;
}
