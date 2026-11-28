/*
 * XREFs of ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x180165084
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800515F0 (-Invoke@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154560 (-Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154650 (-Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180128770 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 */

__int64 __fastcall CIMECommonLogic::ExecuteImeModule(
        CIMECommonLogic *this,
        HWND a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        void **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  CLauncherUIMode *v12; // rbx
  CLauncherUIMode *v14; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+28h] [rbp-D8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Destination[23]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v18[482]; // [rsp+CEh] [rbp-32h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wcscpy(Destination, L"%systemroot%\\system32\\");
  memset_0(v18, 0, 0x1DAuLL);
  if ( wcscat_s(Destination, 0x104uLL, a3)
    || !(unsigned int)SHExpandEnvironmentStringsW(Destination, Destination, 260LL) )
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1295LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)0x80004005LL);
    return v9;
  }
  v14 = 0LL;
  v15 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v14, &v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = v14;
    *((_QWORD *)v12 + 22) = MonitorFromWindow(a2, 1u);
    *((_DWORD *)v12 + 38) |= 0x20u;
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.fMask = 201326656;
    pExecInfo.lpFile = (LPCWSTR)Destination;
    pExecInfo.lpParameters = a4;
    pExecInfo.nShow = 5;
    if ( v14 )
      pExecInfo.hInstApp = (HINSTANCE)((char *)v14 + 40);
    else
      pExecInfo.hInstApp = 0LL;
    ShellExecuteExW(&pExecInfo);
    if ( pExecInfo.hProcess )
    {
      if ( a5 )
        *a5 = pExecInfo.hProcess;
      v9 = 0;
      goto LABEL_14;
    }
    v9 = -2147467259;
    v11 = 1310LL;
    v10 = 2147500037LL;
  }
  else
  {
    v10 = (unsigned int)v8;
    v11 = 1297LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)v10);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v9;
}
