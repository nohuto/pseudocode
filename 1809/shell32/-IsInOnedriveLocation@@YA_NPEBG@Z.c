/*
 * XREFs of ?IsInOnedriveLocation@@YA_NPEBG@Z @ 0x18055AB54
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180373C4C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddBackslash@@YAJPEAG_K@Z @ 0x180559EF8 (-AddBackslash@@YAJPEAG_K@Z.c)
 *     ?Subsumes@@YA_NPEBG0@Z @ 0x18055AF0C (-Subsumes@@YA_NPEBG0@Z.c)
 */

char __fastcall IsInOnedriveLocation(wchar_t *a1)
{
  DWORD v2; // esi
  char v3; // r14
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Data[2088]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+12D8h] [rbp+11D8h]

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
  }
  phkResult = 0LL;
  hKey = 0LL;
  v2 = 0;
  v3 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v4 = RegOpenKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Onedrive\\Accounts", &phkResult);
  if ( !v4 )
  {
    while ( 1 )
    {
      cbData = 2084;
      v5 = RegEnumKeyW(phkResult, v2, Name, 0x104u);
      v6 = v5;
      if ( v5 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          456LL,
          (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
          (const char *)v5);
      ++v2;
      if ( v6 )
        goto LABEL_19;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v7 = RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hKey);
      if ( v7 )
        break;
      v7 = RegQueryValueExW(hKey, L"UserFolder", 0LL, Type, (LPBYTE)Data, &cbData);
      if ( v7 )
      {
        v8 = 462LL;
LABEL_12:
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          v8,
          (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
          (const char *)v7);
      }
      else
      {
        v9 = AddBackslash(Data, 0x824uLL);
        if ( v9 >= 0 )
        {
          if ( Subsumes(Data, a1) )
          {
            v3 = 1;
            goto LABEL_19;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D4,
            (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
            (const char *)(unsigned int)v9);
        }
      }
    }
    v8 = 459LL;
    goto LABEL_12;
  }
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    447LL,
    (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
    (const char *)v4);
LABEL_19:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return v3;
}
