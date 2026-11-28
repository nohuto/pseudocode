/*
 * XREFs of ?GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@_N3@Z @ 0x180223240
 * Callers:
 *     ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268 (-TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationTreeWalker@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180092FBC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x18009DFE8 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18012EF20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021DC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_18021DC20.c)
 *     ??$Make@VStringFeedbackItem@Feedback@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@12@XZ @ 0x18022139C (--$Make@VStringFeedbackItem@Feedback@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ?GetCultureFromLCID@@YAJKPEAPEAUHSTRING__@@@Z @ 0x1802228A0 (-GetCultureFromLCID@@YAJKPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCultureFromLanguageName@@YAJGPEAPEAUHSTRING__@@@Z @ 0x180222B9C (-GetCultureFromLanguageName@@YAJGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetResourceMapperData@Feedback@Internal@Windows@@YAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@56@@Z @ 0x180223E14 (-GetResourceMapperData@Feedback@Internal@Windows@@YAJV-$ComPtr@UIUIAutomationElement@@@WRL@Micro.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1802255CC (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsD.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::GetElementInfo(
        __int64 *a1,
        void *a2,
        __int64 *a3,
        char a4,
        char a5)
{
  int v6; // edi
  __int64 *v7; // r13
  unsigned int v8; // esi
  char v9; // r14
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // eax
  UINT v16; // eax
  unsigned __int32 String; // eax
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rbx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rbx
  UINT v27; // eax
  unsigned __int32 v28; // eax
  int v29; // eax
  wil::details::in1diag3 *v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rdx
  UINT v33; // eax
  unsigned __int32 v34; // eax
  int v35; // eax
  int v36; // ecx
  int CultureFromLCID; // eax
  wil::details::in1diag3 *v38; // rcx
  __int64 v39; // rdx
  int v40; // eax
  char *v41; // rdi
  WCHAR *v42; // rax
  WCHAR *v43; // rbx
  signed int ModuleFileName; // eax
  unsigned __int32 v45; // eax
  void *v46; // rax
  void *v47; // r14
  __int64 v48; // r8
  __int64 v49; // r9
  unsigned int v50; // r13d
  int v51; // edi
  int CultureFromLanguageName; // eax
  HRESULT v53; // eax
  char v54; // al
  unsigned __int16 *v55; // rsi
  int v56; // eax
  wil::details::in1diag3 *v57; // rcx
  __int64 v58; // rdx
  unsigned __int32 v59; // eax
  int v60; // eax
  __int64 v61; // rdi
  const WCHAR *v62; // rbx
  UINT v63; // eax
  unsigned __int32 v64; // eax
  __int64 v65; // rbx
  int v66; // eax
  __int64 v67; // rbx
  UINT v68; // eax
  unsigned __int32 v69; // eax
  unsigned int ResourceMapperData; // eax
  __int64 v72; // [rsp+28h] [rbp-E0h]
  char *v73; // [rsp+30h] [rbp-D8h]
  BSTR bstrString; // [rsp+48h] [rbp-C0h] BYREF
  DWORD dwLen[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v76[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string2; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int puLen[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+70h] [rbp-98h] BYREF
  __int64 v80; // [rsp+78h] [rbp-90h] BYREF
  DWORD v81; // [rsp+80h] [rbp-88h] BYREF
  DWORD dwHandle; // [rsp+84h] [rbp-84h] BYREF
  LCID Locale; // [rsp+88h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v85; // [rsp+A8h] [rbp-60h] BYREF
  UINT32 length[2]; // [rsp+B0h] [rbp-58h] BYREF
  char *v87; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpBuffer; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR *v89; // [rsp+C8h] [rbp-40h]
  _QWORD v90[4]; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+F0h] [rbp-18h] BYREF
  HSTRING string1; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v90[2] = -2LL;
  LOBYTE(dwLen[0]) = a4;
  v6 = (int)a2;
  v7 = a1;
  *(_QWORD *)length = a1;
  v90[3] = a1;
  v85 = a2;
  LODWORD(string2) = 0;
  if ( !*a1 )
  {
    v8 = 87;
    goto LABEL_105;
  }
  bstrString = 0LL;
  VariantInit(&pvarg);
  v80 = 0LL;
  v79 = 0LL;
  v8 = 1;
  v9 = 1;
  v10 = Microsoft::WRL::Details::Make<Windows::Internal::Feedback::StringFeedbackItem,>((__int64 *)v76);
  v11 = 0LL;
  if ( &v87 != (char **)v10 )
  {
    v11 = *v10;
    *v10 = 0LL;
  }
  v12 = *a3;
  *a3 = v11;
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v12);
  v13 = *(_QWORD *)v76;
  if ( *(_QWORD *)v76 )
  {
    *(_QWORD *)v76 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v13);
  }
  if ( !*a3 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &bstrString,
    0LL);
  v14 = *v7;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &bstrString,
    0LL);
  v15 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v14 + 440LL))(v14, &bstrString);
  if ( v15 >= 0 )
  {
    v16 = SysStringLen(bstrString);
    v9 = v16 == 0;
    String = WindowsCreateString(bstrString, v16, (HSTRING *)(*a3 + 104));
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      458LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)String,
      (int)"Could not set HString from BSTR.",
      v73);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C6,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v15);
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, VARIANTARG *))(*(_QWORD *)*v7 + 96LL))(*v7, 30040LL, &pvarg);
  v19 = retaddr;
  if ( v18 < 0 )
  {
    v20 = 462LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      v19,
      (void *)v20,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_31;
  }
  if ( !pvarg.iVal )
    goto LABEL_31;
  v21 = *v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 136LL))(v21, 10014LL, &v80);
  v19 = retaddr;
  if ( v18 < 0 )
  {
    v20 = 464LL;
    goto LABEL_21;
  }
  *(_QWORD *)v76 = 0LL;
  v22 = v80;
  if ( v80 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v76);
    v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 56LL))(v22, v76);
    v24 = retaddr;
    if ( v23 < 0 )
    {
      v25 = 467LL;
LABEL_28:
      wil::details::in1diag3::_Log_Hr(
        v24,
        (void *)v25,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_30;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &bstrString,
      0LL);
    v26 = *(_QWORD *)v76;
    if ( *(_QWORD *)v76 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &bstrString,
        0LL);
      v23 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v26 + 96LL))(
              v26,
              0xFFFFFFFFLL,
              &bstrString);
      v24 = retaddr;
      if ( v23 >= 0 )
      {
        v27 = SysStringLen(bstrString);
        v9 &= v27 == 0;
        v28 = WindowsCreateString(bstrString, v27, (HSTRING *)(*a3 + 88));
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          474LL,
          (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
          (const char *)v28,
          (int)"Could not set HString from BSTR.",
          v73);
        goto LABEL_30;
      }
      v25 = 470LL;
      goto LABEL_28;
    }
  }
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v76);
LABEL_31:
  v31 = *v7;
  VariantClear(&pvarg);
  VariantInit(&pvarg);
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, VARIANTARG *))(*(_QWORD *)v31 + 96LL))(v31, 30043LL, &pvarg);
  v30 = retaddr;
  LOBYTE(v31) = 0;
  if ( v29 < 0 )
  {
    v32 = 481LL;
LABEL_39:
    wil::details::in1diag3::_Log_Hr(
      v30,
      (void *)v32,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v29);
    goto LABEL_41;
  }
  if ( pvarg.iVal )
  {
    v31 = *v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v31 + 136LL))(v31, 10002LL, &v79);
    v30 = retaddr;
    LOBYTE(v31) = 0;
    if ( v29 < 0 )
    {
      v32 = 483LL;
      goto LABEL_39;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &bstrString,
      0LL);
    v31 = v79;
    if ( v79 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &bstrString,
        0LL);
      v29 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v31 + 32LL))(v31, &bstrString);
      v30 = retaddr;
      LOBYTE(v31) = 0;
      if ( v29 >= 0 )
      {
        v33 = SysStringLen(bstrString);
        v9 &= v33 == 0;
        v34 = WindowsCreateString(bstrString, v33, (HSTRING *)(*a3 + 96));
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          490LL,
          (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
          (const char *)v34,
          (int)"Could not set HString from BSTR.",
          v73);
        goto LABEL_41;
      }
      v32 = 486LL;
      goto LABEL_39;
    }
  }
LABEL_41:
  if ( LOBYTE(dwLen[0]) != (_BYTE)v31 && v9 )
  {
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
    VariantClear(&pvarg);
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_105;
  }
  v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v7 + 600LL))(*v7, *a3 + 64);
  if ( v35 >= 0 )
  {
    *(_DWORD *)(*a3 + 64) -= v6;
    *(_DWORD *)(*a3 + 72) -= v6;
    v36 = HIDWORD(v85);
    *(_DWORD *)(*a3 + 68) -= HIDWORD(v85);
    *(_DWORD *)(*a3 + 76) -= v36;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F6,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v35);
  }
  CultureFromLCID = (*(__int64 (__fastcall **)(__int64, LCID *))(*(_QWORD *)*v7 + 512LL))(*v7, &Locale);
  v38 = retaddr;
  if ( CultureFromLCID >= 0 )
  {
    CultureFromLCID = GetCultureFromLCID(Locale, (HSTRING *)(*a3 + 80));
    v38 = retaddr;
    if ( CultureFromLCID >= 0 )
      goto LABEL_51;
    v39 = 513LL;
  }
  else
  {
    v39 = 511LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v38,
    (void *)v39,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)(unsigned int)CultureFromLCID);
LABEL_51:
  v40 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)*v7 + 416LL))(*v7, &v81);
  if ( v40 >= 0 )
  {
    *(_DWORD *)(*a3 + 112) = v81;
    v41 = (char *)OpenProcess(0x410u, 0, v81);
    v87 = v41;
    if ( !v41 )
      goto LABEL_89;
    v42 = (WCHAR *)operator new[](0x100uLL);
    v43 = v42;
    v89 = v42;
    if ( !v42 || (ModuleFileName = K32GetModuleFileNameExW(v41, 0LL, v42, 0x80u), ModuleFileName <= 0) )
    {
LABEL_88:
      operator delete[](v43);
LABEL_89:
      if ( (unsigned __int64)(v41 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v41);
      goto LABEL_91;
    }
    v45 = WindowsCreateString(v43, ModuleFileName, (HSTRING *)(*a3 + 136));
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      528LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v45,
      (int)"Could not get Process Version Info.",
      v73);
    dwHandle = 0;
    dwLen[1] = GetFileVersionInfoSizeW(v43, &dwHandle);
    v46 = operator new[]((int)dwLen[1]);
    v47 = v46;
    v90[1] = v46;
    if ( !v46 || !GetFileVersionInfoW(v43, dwHandle, dwLen[1], v46) )
      goto LABEL_87;
    v76[0] = 0;
    puLen[0] = 0;
    v85 = 0LL;
    if ( !Locale && VerQueryValueW(v47, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) && (puLen[0] & 0xFFFFFFFC) != 0 )
    {
      v50 = 0;
      v51 = 0;
      while ( 1 )
      {
        string2 = 0LL;
        CultureFromLanguageName = GetCultureFromLanguageName(*((_WORD *)lpBuffer + 2 * v50), &string2, v48, v49);
        if ( CultureFromLanguageName >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x229,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
          (const char *)(unsigned int)CultureFromLanguageName);
LABEL_74:
        if ( string2 )
          WindowsDeleteString(string2);
        if ( ++v50 >= puLen[0] >> 2 )
        {
          v43 = v89;
          v41 = v87;
          v7 = *(__int64 **)length;
          goto LABEL_78;
        }
      }
      dwLen[1] = 0;
      if ( string2 )
      {
        string1 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ivl", 4u, 3u);
        v51 |= 1u;
        v53 = WindowsCompareStringOrdinal(string1, string2, (INT32 *)&dwLen[1]);
        if ( v53 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x235,
            (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
            (const char *)(unsigned int)v53);
LABEL_68:
          v54 = 1;
LABEL_70:
          if ( (v51 & 1) != 0 )
            v51 &= ~1u;
          if ( v54 )
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::swap(
              *a3 + 80,
              &string2);
          goto LABEL_74;
        }
        if ( dwLen[1] )
          goto LABEL_68;
      }
      v54 = 0;
      goto LABEL_70;
    }
LABEL_78:
    if ( !VerQueryValueW(v47, L"\\", &v85, v76) )
    {
LABEL_87:
      operator delete[](v47);
      goto LABEL_88;
    }
    v55 = 0LL;
    *(_QWORD *)length = 0LL;
    string2 = (HSTRING)operator new[](0x100uLL);
    if ( string2 )
    {
      operator delete[](0LL);
      v55 = (unsigned __int16 *)string2;
      LODWORD(v73) = *((unsigned __int16 *)v85 + 7);
      LODWORD(v72) = *((unsigned __int16 *)v85 + 4);
      v56 = StringCchPrintfW(
              (unsigned __int16 *)string2,
              0x80uLL,
              (size_t *)L"%d.%d.%d.%d",
              *((unsigned __int16 *)v85 + 5),
              v72,
              v73,
              *((unsigned __int16 *)v85 + 6));
      v57 = retaddr;
      if ( v56 >= 0 )
      {
        v56 = StringCchLengthW(v55, 0x80uLL, (unsigned __int64 *)length);
        v57 = retaddr;
        if ( v56 >= 0 )
        {
          v59 = WindowsCreateString((PCNZWCH)v55, length[0], (HSTRING *)(*a3 + 144));
          wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            596LL,
            (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
            (const char *)v59,
            (int)"Could not get Process Version Info.",
            v73);
          goto LABEL_86;
        }
        v58 = 594LL;
      }
      else
      {
        v58 = 590LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v57,
        (void *)v58,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)v56);
    }
LABEL_86:
    operator delete[](v55);
    goto LABEL_87;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x205,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)(unsigned int)v40);
LABEL_91:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &bstrString,
    0LL);
  v60 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)*v7 + 488LL))(*v7, &bstrString);
  if ( v60 >= 0 )
  {
    v61 = *a3;
    v62 = bstrString;
    v63 = SysStringLen(bstrString);
    v64 = WindowsCreateString(v62, v63, (HSTRING *)(v61 + 120));
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      611LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v64,
      (int)"Could not set HString from BSTR.",
      v73);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x261,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v60);
  }
  if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)*v7 + 544LL))(*v7, v90) >= 0 )
    *(_QWORD *)(*a3 + 168) = v90[0];
  v65 = *v7;
  VariantClear(&pvarg);
  VariantInit(&pvarg);
  v66 = (*(__int64 (__fastcall **)(__int64, _QWORD, VARIANTARG *))(*(_QWORD *)v65 + 96LL))(
          v65,
          (unsigned int)Windows::Internal::Feedback::CaptureEngine::s_ResourceMetadataPropertyId,
          &pvarg);
  if ( v66 >= 0 )
  {
    if ( pvarg.vt == 8 )
    {
      v67 = *a3;
      v68 = SysStringLen(pvarg.bstrVal);
      v69 = WindowsCreateString(pvarg.bstrVal, v68, (HSTRING *)(v67 + 152));
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        623LL,
        (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)v69,
        (int)"Could not set HString from BSTR.",
        v73);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v66);
  }
  if ( a5 )
  {
    *(_QWORD *)v76 = *v7;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v76);
    ResourceMapperData = Windows::Internal::Feedback::GetResourceMapperData(v76, a3);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      630LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)ResourceMapperData,
      (int)"Could not query ResourceMapper.",
      v73);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
  VariantClear(&pvarg);
  if ( bstrString )
    SysFreeString(bstrString);
  v8 = 0;
LABEL_105:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  return v8;
}
