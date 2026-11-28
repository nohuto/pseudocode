/*
 * XREFs of _lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::operator() @ 0x1800B1230
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___::Run @ 0x1800B1620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F075C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A84F8 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIWpnToastFeedback@@@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWpnToastFeedback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D3684 (--$As@UIWpnToastFeedback@@@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803D3BC8 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D4198 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803D4614 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180409028 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::operator()(__int64 a1)
{
  int v2; // eax
  HKEY v3; // rcx
  TabletModeToast *v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // rbx
  LPVOID *ppv; // rax
  HRESULT Instance; // eax
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rsi
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v24; // [rsp+98h] [rbp-29h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-21h] BYREF
  _QWORD *v26; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v30[2]; // [rsp+C8h] [rbp+7h] BYREF
  _DWORD v31[4]; // [rsp+D8h] [rbp+17h] BYREF
  _FILETIME FileTime; // [rsp+E8h] [rbp+27h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+F0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = TabletModeToast::RemoveToast();
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v2);
  if ( *(_DWORD *)(a1 + 12) != 5 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v8 = TabletModeToast::CreateXml(*(_QWORD *)a1, *(unsigned int *)(a1 + 12), &v27);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v8);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      return v9;
    }
    v30[0] = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &v27,
            v30);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v10);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
      goto LABEL_28;
    }
    v11 = v30[0];
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v12);
LABEL_26:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_27;
    }
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v31[0] = 1;
    v31[1] = FileTime.dwLowDateTime + 300000000;
    v13 = (unsigned __int64)(*(_QWORD *)&FileTime + 300000000LL) >> 32;
    v29 = 0LL;
    ppv = (LPVOID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IObjectWithProgID>>(&v29);
    Instance = CoCreateInstance(
                 &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                 0LL,
                 0x17u,
                 &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                 ppv);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)Instance);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_26;
    }
    v16 = v29;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v16 + 24LL))(v16, &v26);
    v9 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v17);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_25;
    }
    v28 = 0LL;
    v18 = Microsoft::WRL::ComPtr<TabletModeToast>::As<IWpnToastFeedback>(a1 + 16, &v28);
    v9 = v18;
    if ( v18 >= 0 )
    {
      v20 = v28;
      v24 = 0;
      v31[2] = v13;
      v21 = v26;
      v22 = *v26;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v18 = (*(__int64 (__fastcall **)(_QWORD *, const wchar_t *, const wchar_t *, _QWORD, int, PCWSTR, _QWORD, _QWORD, _DWORD *, _DWORD, _DWORD, _QWORD, __int64, _QWORD, _DWORD, unsigned int *))(v22 + 64))(
              v21,
              L"NonImmersivePackage",
              L"Windows.System.Continuum",
              0LL,
              1,
              StringRawBuffer,
              0LL,
              0LL,
              v31,
              0,
              0,
              0LL,
              v20,
              0LL,
              0,
              &v24);
      v9 = v18;
      if ( v18 >= 0 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        goto LABEL_24;
      }
      v19 = 221LL;
    }
    else
    {
      v19 = 202LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_23;
  }
  SHRegGetDWORDWithDefault(
    v3,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    L"AvailabilityToastCount",
    0,
    &v24);
  if ( v24 > 5 )
    return 0LL;
  v6 = TabletModeToast::ShowTabletModeAvailabilityToast(v4);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAA,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
