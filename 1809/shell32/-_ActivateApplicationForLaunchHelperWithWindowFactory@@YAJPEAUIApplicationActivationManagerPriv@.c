/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18052FA70
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18052F478 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1805297F0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x18052EA0C (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___ @ 0x18052ED04 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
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
  bool v10; // sf
  const WCHAR *v11; // rsi
  unsigned __int64 v12; // rax
  UINT32 v13; // edi
  const WCHAR *v14; // rsi
  UINT32 v15; // edi
  int v16; // edx
  APTTYPE v17; // ecx
  int v18; // eax
  unsigned int v19; // ebx
  HRESULT Site; // eax
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rdi
  HSTRING v23; // rbx
  void *ppv; // [rsp+40h] [rbp-99h] BYREF
  __int64 v26; // [rsp+48h] [rbp-91h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-89h]
  PCWSTR sourceString; // [rsp+58h] [rbp-81h] BYREF
  __int64 v29; // [rsp+60h] [rbp-79h]
  __int64 v30; // [rsp+68h] [rbp-71h]
  HSTRING v31; // [rsp+70h] [rbp-69h] BYREF
  HSTRING v32; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v33[2]; // [rsp+80h] [rbp-59h] BYREF
  HSTRING v34; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v35; // [rsp+98h] [rbp-41h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]

  punk = a1;
  sourceString = 0LL;
  *a8 = 0;
  v29 = 0LL;
  v30 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v9 = -1LL;
  v29 = -1LL;
  v30 = -1LL;
  v10 = (int)ParseAppUserModelId(
               L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
               0LL,
               (char **)&sourceString) < 0;
  v26 = 0LL;
  v11 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v12 = -1LL;
  if ( !v10 )
    v11 = sourceString;
  do
    ++v12;
  while ( v11[v12] );
  v13 = -1;
  if ( v12 > 0xFFFFFFFF )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  else
    v13 = v12;
  WindowsCreateStringReference(v11, v13, &hstringHeader, &string);
  v14 = &pszStart;
  v32 = string;
  if ( a3 )
    v14 = a3;
  do
    ++v9;
  while ( v14[v9] );
  v15 = -1;
  if ( v9 > 0xFFFFFFFF )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  else
    v15 = v9;
  WindowsCreateStringReference(v14, v15, &v35, &v34);
  v31 = v34;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v33[0] = &v31;
  v33[1] = &v32;
  v18 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___(
          v17,
          v16,
          &v26,
          (__int64)v33);
  v19 = v18;
  if ( v18 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    v19 = Site;
    if ( Site >= 0 )
    {
      v22 = v26;
      v23 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[15])v21);
      WindowsCreateStringReference(
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        0x53u,
        &v35,
        &v34);
      v19 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, __int64, _DWORD, _DWORD *))punk->lpVtbl[1].AddRef)(
              punk,
              v34,
              a7,
              v23,
              v22,
              0,
              a8);
      IUnknown_SetSite(punk, (IUnknown *)ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        43LL,
        (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v18);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return v19;
}
