/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180166770
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180168F60 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x180018B2C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180084060 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FA18C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FD7CC (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800FDAEC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x18011AB90 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x18012EF8C (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012F23C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180160DA4 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$As@UIUriEscapeStatics@Foundation@Windows@@@?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180160DE8 (--$As@UIUriEscapeStatics@Foundation@Windows@@@-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windo.c)
 *     ??$swprintf_s@$0CAA@@@YAHAEAY0CAA@GPEBGZZ @ 0x180162A34 (--$swprintf_s@$0CAA@@@YAHAEAY0CAA@GPEBGZZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801688A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKi.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(
        BroadcastDVRComponent *this,
        HWND a2,
        struct BroadcastDVRActiveAppInfo *a3)
{
  unsigned int v5; // edi
  const unsigned __int16 (*v6)[23]; // rdx
  __int64 *v7; // rax
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v16; // r8
  int v17; // eax
  const WCHAR *v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  __int64 *v21; // rax
  int v22; // eax
  __int64 *v23; // rax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rbx
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rsi
  int v32; // eax
  DWORD dwProcessId[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  UINT32 length[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-98h] BYREF
  __int64 v42; // [rsp+78h] [rbp-90h] BYREF
  __int64 v43[2]; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v44[4]; // [rsp+90h] [rbp-78h] BYREF
  HSTRING v45; // [rsp+B0h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v47[512]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v43[1] = -2LL;
  wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsageToService(this);
  v5 = 0;
  v41 = 0LL;
  v40 = 0LL;
  v43[0] = 0LL;
  v39 = 0LL;
  v42 = 0LL;
  v37 = 0LL;
  LOBYTE(dwProcessId[0]) = 0;
  memset_0(v47, 0, sizeof(v47));
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&v45,
    (const WCHAR *)c_wzGameBarStartupTipsUri);
  v7 = (__int64 *)Windows::Internal::StringReference::StringReference(v44, v6);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v7,
         &v41);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 3592LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)v10);
LABEL_42:
    v5 = v9;
    goto LABEL_43;
  }
  if ( a3 )
  {
    v38 = 0LL;
    dwProcessId[1] = 0;
    GetWindowThreadProcessId(a2, &dwProcessId[1]);
    string = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>::As<Windows::Foundation::IUriEscapeStatics>(
            &v41,
            &v38);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 3602LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v12);
      if ( string )
        WindowsDeleteString(string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      goto LABEL_42;
    }
    v14 = v38;
    WindowsDeleteString(string);
    string = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v14 + 56LL))(
            v14,
            *((_QWORD *)a3 + 6),
            &string);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 3603LL;
      goto LABEL_8;
    }
    length[0] = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, length);
    if ( length[0] )
    {
      v16 = L"AumId";
      if ( !*((_BYTE *)a3 + 19) )
        v16 = L"TitleId";
      v17 = swprintf_s<512>(
              v47,
              L"ms-gamingoverlay://startuptips?%ls=%ls&ProcessId=%lu&WindowId=%llu",
              v16,
              StringRawBuffer,
              dwProcessId[1],
              a2);
    }
    else
    {
      v17 = swprintf_s<512>(v47, L"ms-gamingoverlay://startuptips?pid=%lu&WindowId=%llu", dwProcessId[1], a2);
    }
    if ( v17 > 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v44,
        (const WCHAR *)v47);
      length[1] = 0;
      v18 = WindowsGetStringRawBuffer(v44[0], &length[1]);
      v45 = 0LL;
      WindowsCreateStringReference(v18, length[1], &hstringHeader, &v45);
    }
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  }
  v19 = v41;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  v20 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v19 + 48LL))(v19, v45, &v40);
  v9 = v20;
  if ( v20 < 0 )
  {
    v10 = (unsigned int)v20;
    v11 = 3634LL;
    goto LABEL_41;
  }
  v21 = (__int64 *)Windows::Internal::StringReference::StringReference(v44, L"Windows.System.Launcher");
  v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(*v21, v43);
  v9 = v22;
  if ( v22 < 0 )
  {
    v10 = (unsigned int)v22;
    v11 = 3636LL;
    goto LABEL_41;
  }
  v23 = (__int64 *)Windows::Internal::StringReference::StringReference(v44, L"Windows.System.LauncherOptions");
  v24 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(*v23, &v39);
  v9 = v24;
  if ( v24 < 0 )
  {
    v10 = (unsigned int)v24;
    v11 = 3638LL;
    goto LABEL_41;
  }
  v25 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(&v39, &v42);
  v9 = v25;
  if ( v25 < 0 )
  {
    v10 = (unsigned int)v25;
    v11 = 3639LL;
    goto LABEL_41;
  }
  v26 = v42;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v44,
    (const WCHAR *)c_wzGameBarPfn);
  v27 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v26 + 56LL))(v26, v44[0]);
  v9 = v27;
  if ( v27 < 0 )
  {
    v10 = (unsigned int)v27;
    v11 = 3640LL;
    goto LABEL_41;
  }
  v28 = v43[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v28 + 72LL))(v28, v40, v39, &v37);
  v9 = v29;
  if ( v29 < 0 )
  {
    v10 = (unsigned int)v29;
    v11 = 3642LL;
    goto LABEL_41;
  }
  v31 = v37;
  v9 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
         v37,
         0xFFFFFFFF,
         v30);
  if ( v9 < 0 || (v9 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v31 + 64LL))(v31, dwProcessId), v9 < 0) )
  {
    v11 = 3644LL;
    goto LABEL_40;
  }
  v32 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v37 + 64LL))(v37, dwProcessId);
  v9 = v32;
  if ( v32 < 0 )
  {
    v10 = (unsigned int)v32;
    v11 = 3646LL;
    goto LABEL_41;
  }
  if ( !LOBYTE(dwProcessId[0]) )
  {
    v9 = -2147467259;
    v11 = 3648LL;
LABEL_40:
    v10 = (unsigned int)v9;
    goto LABEL_41;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  return v5;
}
