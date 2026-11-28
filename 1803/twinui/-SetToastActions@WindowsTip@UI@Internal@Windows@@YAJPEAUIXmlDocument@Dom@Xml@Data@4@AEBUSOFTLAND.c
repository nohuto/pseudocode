/*
 * XREFs of ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x18034F254
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x180351220 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801578D4 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x18034AF68 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastActions(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a4,
        HSTRING a5,
        HSTRING string)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  HSTRING_HEADER *p_hstringHeader; // rsi
  int v18; // eax
  HSTRING *v19; // rdi
  __int64 v20; // rbx
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v22; // rbx
  Windows::Internal::UI::WindowsTip *v23; // rax
  int v24; // eax
  HSTRING *v25; // rdi
  HSTRING v26; // rbx
  HSTRING *v27; // rdi
  __int64 v28; // rbx
  int v29; // eax
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rdx
  HSTRING *v37; // [rsp+20h] [rbp-A9h] BYREF
  HSTRING v38; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v39; // [rsp+30h] [rbp-99h] BYREF
  __int64 v40; // [rsp+38h] [rbp-91h] BYREF
  __int64 v41; // [rsp+40h] [rbp-89h] BYREF
  __int64 v42; // [rsp+48h] [rbp-81h] BYREF
  __int64 v43; // [rsp+50h] [rbp-79h] BYREF
  __int64 v44; // [rsp+58h] [rbp-71h] BYREF
  __int64 v45; // [rsp+60h] [rbp-69h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-61h] BYREF
  __int64 v47; // [rsp+80h] [rbp-49h] BYREF
  HSTRING_HEADER v48; // [rsp+88h] [rbp-41h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-29h]
  HSTRING_HEADER v50; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v44 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v10 = (**(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))this)(
          this,
          &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
          &v44);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_36;
  }
  v43 = 0LL;
  v12 = v44;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v47, &v43);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_35;
  }
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
  v14 = (*(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 72LL))(
          this,
          v47,
          &v42);
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      122LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_34;
  }
  v41 = 0LL;
  v15 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(&v42, &v41);
  v11 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_33;
  }
  hstringHeader.Reserved.Reserved1 = (PVOID)*((_QWORD *)a4 + 4);
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = *((_QWORD *)a2 + 1);
  v16 = *((_QWORD *)a3 + 1);
  p_hstringHeader = &hstringHeader;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v16;
  do
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v49 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"action", 7u, 6u);
    v18 = (*(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, HSTRING **))(*(_QWORD *)this + 72LL))(
            this,
            v49,
            &v37);
    v11 = v18;
    if ( v18 < 0 )
    {
      v35 = 132LL;
      goto LABEL_31;
    }
    v19 = v37;
    v49 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"foreground", 0xBu, 0xAu);
    v20 = v49;
    v51 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v50, L"activationType", 0xFu, 0xEu);
    v18 = (*((__int64 (__fastcall **)(HSTRING *, __int64, __int64))*v19 + 8))(v19, v51, v20);
    v11 = v18;
    if ( v18 < 0 )
    {
      v35 = 133LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_32;
    }
    v38 = 0LL;
    WindowsDeleteString(0LL);
    v38 = 0LL;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)p_hstringHeader->Reserved.Reserved1, 0LL);
    v23 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(a5, 0LL);
    v24 = Windows::Internal::UI::WindowsTip::CreateActionString(v23, v22, StringRawBuffer, &v38);
    v11 = v24;
    if ( v24 < 0 )
    {
      v34 = 135LL;
      goto LABEL_27;
    }
    v25 = v37;
    v26 = v38;
    v51 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v50, L"arguments", 0xAu, 9u);
    v24 = (*((__int64 (__fastcall **)(HSTRING *, __int64, HSTRING))*v25 + 8))(v25, v51, v26);
    v11 = v24;
    if ( v24 < 0 )
    {
      v34 = 136LL;
      goto LABEL_27;
    }
    v27 = v37;
    v51 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v50, (PCWSTR)&word_180453F83[1], 1u, 0);
    v28 = v51;
    v49 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"content", 8u, 7u);
    v24 = (*((__int64 (__fastcall **)(HSTRING *, __int64, __int64))*v27 + 8))(v27, v49, v28);
    v11 = v24;
    if ( v24 < 0 )
    {
      v34 = 137LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_28;
    }
    v40 = 0LL;
    v29 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v37,
            &v40);
    v11 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        140LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
      goto LABEL_23;
    }
    v30 = v41;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 176LL))(v30, v40, &v39);
    v11 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_28:
      WindowsDeleteString(v38);
      v38 = 0LL;
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      goto LABEL_33;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    WindowsDeleteString(v38);
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    p_hstringHeader = (HSTRING_HEADER *)((char *)p_hstringHeader + 8);
  }
  while ( p_hstringHeader != (HSTRING_HEADER *)&v47 );
  v32 = v43;
  v45 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  v33 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v32 + 176LL))(v32, v41, &v45);
  v11 = v33;
  if ( v33 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      147LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  return v11;
}
