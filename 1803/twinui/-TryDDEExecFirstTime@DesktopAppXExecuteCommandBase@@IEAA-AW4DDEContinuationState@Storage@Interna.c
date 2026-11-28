/*
 * XREFs of ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x1800D6774
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D44E0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800108AC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180018274 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D4240 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1800D5560 (-GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_tr.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800D711C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800D7300 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801ACDD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopAppXExecuteCommandBase::TryDDEExecFirstTime(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  WCHAR *v13; // rsi
  const WCHAR *v14; // rcx
  LPWSTR ExtensionW; // rax
  int v16; // eax
  __int64 v17; // rbx
  PCWSTR v18; // r8
  LPCWSTR *v19; // r9
  void **v20; // rcx
  void **v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  const char *v26; // r9
  unsigned int v27; // ebx
  _BYTE v29[4]; // [rsp+60h] [rbp-328h] BYREF
  UINT32 length; // [rsp+64h] [rbp-324h] BYREF
  int v31; // [rsp+68h] [rbp-320h] BYREF
  __int64 v32; // [rsp+70h] [rbp-318h] BYREF
  __int64 v33[3]; // [rsp+78h] [rbp-310h] BYREF
  void *v34[3]; // [rsp+90h] [rbp-2F8h] BYREF
  unsigned __int64 v35; // [rsp+A8h] [rbp-2E0h]
  void *v36[4]; // [rsp+B0h] [rbp-2D8h] BYREF
  LPCWSTR pszPath[3]; // [rsp+D0h] [rbp-2B8h] BYREF
  unsigned __int64 v38; // [rsp+E8h] [rbp-2A0h]
  void *v39[4]; // [rsp+F0h] [rbp-298h] BYREF
  void *v40[4]; // [rsp+110h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+130h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v33[1] = -2LL;
  LaunchExecuteCommandBase::GetSite(a1, v33);
  if ( !*(_QWORD *)(a1 + 136) )
    GetCurrentDirectoryW(0x104u, Buffer);
  v35 = 7LL;
  v34[2] = 0LL;
  LOWORD(v34[0]) = 0;
  length = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 184), &length);
  if ( length )
  {
    std::wstring::wstring((__int64)v40, StringRawBuffer);
    v10 = std::char_traits<unsigned short>::length(L"!");
    std::wstring::find(v40, v11, v12, v10);
    v36[3] = (void *)7;
    v36[2] = 0LL;
    LOWORD(v36[0]) = 0;
    std::wstring::assign(v36);
    std::wstring::assign(v34, v36);
    std::wstring::_Tidy(v36, 1, 0LL);
    std::wstring::_Tidy(v40, 1, 0LL);
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    v13 = (WCHAR *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v13 = *(WCHAR **)v13;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    v13 = Buffer;
  }
  v33[2] = 0LL;
  DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(v9, pszPath, a2);
  v14 = (const WCHAR *)pszPath;
  if ( v38 >= 8 )
    v14 = pszPath[0];
  ExtensionW = PathFindExtensionW(v14);
  std::wstring::wstring((__int64)v39, ExtensionW);
  v31 = 2;
  try
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a4)(
            a4,
            &GUID_2d6d3a33_aaa2_467b_9147_a146963e8066,
            &v32);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        155LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v16);
    v17 = v32;
    v18 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 88), 0LL);
    v19 = pszPath;
    if ( v38 >= 8 )
      v19 = (LPCWSTR *)pszPath[0];
    v20 = v34;
    if ( v35 >= 8 )
      v20 = (void **)v34[0];
    v21 = v39;
    if ( v39[3] >= (void *)8 )
      v21 = (void **)v39[0];
    v22 = (*(__int64 (__fastcall **)(__int64, void **, _QWORD, _QWORD, WCHAR *, __int64, __int64, void **, LPCWSTR *, __int64, PCWSTR))(*(_QWORD *)v17 + 24LL))(
            v17,
            v21,
            *(_QWORD *)(a1 + 216),
            0LL,
            v13,
            a2,
            v33[0],
            v20,
            v19,
            a3,
            v18);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        167LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v22);
    v29[0] = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a4 + 56LL))(a4, *(_QWORD *)(a1 + 192), v29);
    if ( v23 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        170LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v23);
    if ( v29[0] )
    {
      LOBYTE(v24) = 1;
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)a4 + 48LL))(
              a4,
              v24,
              *(unsigned int *)(a1 + 116),
              &v31);
      if ( v25 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          174LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v26);
  }
  v27 = v31;
  std::wstring::_Tidy(v39, 1, 0LL);
  std::wstring::_Tidy((void **)pszPath, 1, 0LL);
  std::wstring::_Tidy(v34, 1, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v33);
  return v27;
}
