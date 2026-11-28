/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180531B70
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1805315B8 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18052B72C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180530B48 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___ @ 0x180530E40 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rsi
  unsigned __int64 v11; // rdi
  const WCHAR *v12; // rdi
  int v13; // edx
  APTTYPE v14; // ecx
  int v15; // eax
  unsigned int v16; // ebx
  HRESULT Site; // eax
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rdi
  HSTRING v20; // rbx
  void *ppv; // [rsp+40h] [rbp-99h] BYREF
  __int64 v23; // [rsp+48h] [rbp-91h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-89h]
  PCWSTR sourceString; // [rsp+58h] [rbp-81h] BYREF
  __int64 v26; // [rsp+60h] [rbp-79h]
  __int64 v27; // [rsp+68h] [rbp-71h]
  HSTRING v28; // [rsp+70h] [rbp-69h] BYREF
  HSTRING v29; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v30[2]; // [rsp+80h] [rbp-59h] BYREF
  HSTRING v31; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v32; // [rsp+98h] [rbp-41h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]

  punk = a1;
  sourceString = 0LL;
  *a8 = 0;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v9 = -1LL;
  v26 = -1LL;
  v27 = -1LL;
  v23 = 0LL;
  v10 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v11 = -1LL;
  if ( (int)ParseAppUserModelId(
              L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
              0LL,
              (char **)&sourceString) >= 0 )
    v10 = sourceString;
  do
    ++v11;
  while ( v10[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    LODWORD(v11) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v10, v11, &hstringHeader, &string);
  v12 = &pszStart;
  v29 = string;
  if ( a3 )
    v12 = a3;
  do
    ++v9;
  while ( v12[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    LODWORD(v9) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v12, v9, &v32, &v31);
  v28 = v31;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v30[0] = &v28;
  v30[1] = &v29;
  v15 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___(
          v14,
          v13,
          &v23,
          (__int64)v30);
  v16 = v15;
  if ( v15 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    v16 = Site;
    if ( Site >= 0 )
    {
      v19 = v23;
      v20 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[15])v18);
      WindowsCreateStringReference(
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        0x53u,
        &v32,
        &v31);
      v16 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, __int64, _DWORD, _DWORD *))punk->lpVtbl[1].AddRef)(
              punk,
              v31,
              a7,
              v20,
              v19,
              0,
              a8);
      IUnknown_SetSite(punk, (IUnknown *)ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return v16;
}
