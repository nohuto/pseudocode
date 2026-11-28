/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x180341FC0
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x180342EB0 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003FE60 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180056B50 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180065D28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180065D74 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180066014 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800B17F8 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVAppIn.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B1B00 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180341994 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180341994.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x180342524 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18034358C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall PenSignalManagerImpl::LaunchFirstRunExperience(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rdi
  HSTRING_HEADER *v8; // rbx
  int v9; // eax
  PenSignalManagerImpl *v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rsi
  _QWORD *v18; // rdi
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  PenSignalManagerImpl *v22; // rcx
  const unsigned __int16 *v23; // rdx
  int v24; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v34[4]; // [rsp+80h] [rbp-88h] BYREF
  void *v35[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *v36[4]; // [rsp+C0h] [rbp-48h] BYREF
  void *v37[4]; // [rsp+E0h] [rbp-28h] BYREF
  void *v38[4]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v31[1] = -2LL;
  v2 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
         L"PenDetachFREComplete",
         1);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v2);
  if ( (v3 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)v3);
    return v3;
  }
  v30 = 0LL;
  v31[0] = 0LL;
  v29 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(v33, v31);
  v3 = v4;
  v33 = 0LL;
  if ( v4 < 0 )
  {
    v6 = 175LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_38;
  }
  v7 = v31[0];
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180475288, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v4 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 104LL))(
         v7,
         v8[1].Reserved.Reserved1,
         &v29);
  v3 = v4;
  v33 = 0LL;
  if ( v4 < 0 )
  {
    v6 = 176LL;
    goto LABEL_12;
  }
  v4 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
         v29,
         (__int64)&v30);
  v3 = v4;
  if ( v4 < 0 )
  {
    v6 = 177LL;
    goto LABEL_12;
  }
  string = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 56LL))(v30, &v28);
  v3 = v9;
  if ( v9 < 0 )
  {
    v11 = 183LL;
    goto LABEL_18;
  }
  if ( !(_DWORD)v28 )
  {
    v9 = PenSignalManagerImpl::LaunchUri(
           v10,
           L"ms-get-started://collection/?id=windows-collection&tipsetid=use-your-pen",
           0LL);
    v3 = v9;
    if ( v9 >= 0 )
    {
      v3 = 0;
      goto LABEL_37;
    }
    v11 = 187LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_37;
  }
  v12 = 0;
  while ( 1 )
  {
    v27 = 0LL;
    v13 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v12, &v27);
    v3 = v14;
    if ( v14 < 0 )
    {
      v16 = 195LL;
      goto LABEL_30;
    }
    v15 = v27;
    WindowsDeleteString(string);
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 72LL))(v15, &string);
    v3 = v14;
    if ( v14 < 0 )
    {
      v16 = 196LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_37;
    }
    if ( WindowsGetStringRawBuffer(string, 0LL) )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    if ( ++v12 >= (unsigned int)v28 )
      goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_25:
  if ( WindowsGetStringRawBuffer(string, 0LL) )
  {
    v17 = std::wstring::wstring(v38, L"undocked");
    v18 = std::wstring::wstring(v37, L"source=");
    v19 = std::wstring::wstring(v36, L"://?");
    std::char_traits<unsigned short>::length(L"first-run-pen-experience");
    std::wstring::insert(v19);
    std::wstring::wstring((__int64)&hstringHeader);
    v20 = (_QWORD *)std::operator+<unsigned short>((__int64)v35, &hstringHeader, v18);
    std::operator+<unsigned short>((__int64)v34, v20, v17);
    std::wstring::_Tidy(v35, 1, 0LL);
    std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
    std::wstring::_Tidy(v36, 1, 0LL);
    std::wstring::_Tidy(v37, 1, 0LL);
    std::wstring::_Tidy(v38, 1, 0LL);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v23 = (const unsigned __int16 *)v34;
    if ( v34[3] >= (unsigned __int16 *)8 )
      v23 = v34[0];
    v24 = PenSignalManagerImpl::LaunchUri(v22, v23, StringRawBuffer);
    v3 = v24;
    if ( v24 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v24);
    std::wstring::_Tidy((void **)v34, 1, 0LL);
  }
  else
  {
    v3 = -2147418113;
  }
LABEL_37:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  return v3;
}
