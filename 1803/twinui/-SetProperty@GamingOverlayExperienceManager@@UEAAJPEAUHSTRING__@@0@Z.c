/*
 * XREFs of ?SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1801CBF80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?OpenRegistryPropertyFromParsedTokens@GamingOverlayExperienceManager@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x1801CB3EC (-OpenRegistryPropertyFromParsedTokens@GamingOverlayExperienceManager@@AEAAJAEBV-$vector@V-$basic.c)
 *     ?SplitString@GamingOverlayExperienceManager@@AEAAJPEBGIAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801CC624 (-SplitString@GamingOverlayExperienceManager@@AEAAJPEBGIAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 *     ?StartNotifyBCastDvrOfGameModeChangeThread@GamingOverlayExperienceManager@@AEAAJPEAUHWND__@@_N@Z @ 0x1801CC870 (-StartNotifyBCastDvrOfGameModeChangeThread@GamingOverlayExperienceManager@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801CE5C0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1801CE9C4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::SetProperty(
        GamingOverlayExperienceManager *this,
        HSTRING a2,
        HSTRING a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int128 v14; // kr10_16
  HKEY v15; // rcx
  int v16; // eax
  unsigned int v17; // edi
  const wchar_t *v18; // rax
  BYTE *lpData; // r9
  DWORD cbData; // eax
  const WCHAR *v21; // rdx
  unsigned __int32 v22; // eax
  unsigned int v23; // ebx
  const wchar_t *v24; // rax
  const wchar_t *v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  const WCHAR *v29; // r8
  BYTE Data[4]; // [rsp+30h] [rbp-48h] BYREF
  UINT32 v31; // [rsp+34h] [rbp-44h] BYREF
  UINT32 length; // [rsp+38h] [rbp-40h] BYREF
  UINT32 v33; // [rsp+3Ch] [rbp-3Ch] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v35; // [rsp+50h] [rbp-28h] BYREF
  __int64 v36; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD dwType; // [rsp+98h] [rbp+20h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( WindowsIsStringEmpty(a2) )
  {
    v6 = 1463LL;
LABEL_3:
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80070057LL);
    return v7;
  }
  if ( WindowsIsStringEmpty(a3) )
  {
    v6 = 1464LL;
    goto LABEL_3;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  v35 = 0LL;
  v36 = 0LL;
  v11 = GamingOverlayExperienceManager::SplitString(v10, StringRawBuffer, length, &v35);
  v7 = v11;
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
    v13 = 1473LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v12);
    std::vector<std::wstring>::_Tidy(&v35);
    return v7;
  }
  v14 = v35;
  if ( (_QWORD)v35 == *((_QWORD *)&v35 + 1) )
  {
    v7 = -2147024809;
    v12 = 2147942487LL;
    v13 = 1474LL;
    goto LABEL_11;
  }
  if ( (unsigned int)std::wstring::compare(v35, L"REG") )
  {
    if ( (unsigned int)std::wstring::compare(v14, L"GAMEMODE") )
    {
      if ( (unsigned int)std::wstring::compare(v14, L"LAUNCH") )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1554LL,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)0x80070057LL);
        std::vector<std::wstring>::_Tidy(&v35);
        return 2147942487LL;
      }
      v28 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11));
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1545LL,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)v28);
      v29 = (const WCHAR *)(v14 + 32);
      if ( *(_QWORD *)(v14 + 56) >= 8uLL )
        v29 = *(const WCHAR **)v29;
      ShellExecuteW(0LL, L"open", v29, 0LL, 0LL, 1);
    }
    else
    {
      if ( (unsigned __int64)((__int64)(*((_QWORD *)&v14 + 1) - v14) >> 5) <= 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1527LL,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)0x80070057LL);
        std::vector<std::wstring>::_Tidy(&v35);
        return 2147942487LL;
      }
      v33 = 0;
      v24 = (const wchar_t *)WindowsGetStringRawBuffer(a3, &v33);
      if ( swscanf(v24, L"%u", &v31) != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1533LL,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)0x80070057LL);
        std::vector<std::wstring>::_Tidy(&v35);
        return 2147942487LL;
      }
      v25 = (const wchar_t *)(v14 + 32);
      if ( *(_QWORD *)(v14 + 56) >= 8uLL )
        v25 = *(const wchar_t **)v25;
      if ( swscanf(v25, L"%u", &dwType) != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1536LL,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)0x80070057LL);
        std::vector<std::wstring>::_Tidy(&v35);
        return 2147942487LL;
      }
      v26 = GamingOverlayExperienceManager::StartNotifyBCastDvrOfGameModeChangeThread(
              (GamingOverlayExperienceManager *)((char *)this - 128),
              (HWND)dwType,
              v31 != 0);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1540LL,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)v26);
        std::vector<std::wstring>::_Tidy(&v35);
        return v27;
      }
    }
LABEL_53:
    std::vector<std::wstring>::_Tidy(&v35);
    return 0LL;
  }
  hKey[0] = 0LL;
  dwType = 0;
  v16 = GamingOverlayExperienceManager::OpenRegistryPropertyFromParsedTokens(
          v15,
          &v35,
          0x20006u,
          hKey,
          (__int64)&dwType);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1486LL,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    std::vector<std::wstring>::_Tidy(&v35);
    return v17;
  }
  v31 = 0;
  v18 = (const wchar_t *)WindowsGetStringRawBuffer(a3, &v31);
  lpData = (BYTE *)v18;
  *(_DWORD *)Data = 0;
  if ( dwType == 1 )
  {
    cbData = 2 * v31;
  }
  else
  {
    if ( dwType != 4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1513LL,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x80004005LL);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      std::vector<std::wstring>::_Tidy(&v35);
      return 2147500037LL;
    }
    if ( swscanf(v18, L"%u", Data, v18) != 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1500LL,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x80070057LL);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      std::vector<std::wstring>::_Tidy(&v35);
      return 2147942487LL;
    }
    lpData = Data;
    cbData = 4;
  }
  v21 = (const WCHAR *)(v14 + 128);
  if ( *(_QWORD *)(v14 + 152) >= 8uLL )
    v21 = *(const WCHAR **)v21;
  v22 = RegSetValueExW(hKey[0], v21, 0, dwType, lpData, cbData);
  if ( !v22 )
  {
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    goto LABEL_53;
  }
  v23 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x5F3,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)v22);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::vector<std::wstring>::_Tidy(&v35);
  return v23;
}
