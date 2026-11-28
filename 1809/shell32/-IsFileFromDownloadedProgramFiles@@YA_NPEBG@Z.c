/*
 * XREFs of ?IsFileFromDownloadedProgramFiles@@YA_NPEBG@Z @ 0x18055A32C
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?AddBackslash@@YAJPEAG_K@Z @ 0x180559EF8 (-AddBackslash@@YAJPEAG_K@Z.c)
 *     ?Subsumes@@YA_NPEBG0@Z @ 0x18055AF0C (-Subsumes@@YA_NPEBG0@Z.c)
 */

char __fastcall IsFileFromDownloadedProgramFiles(wchar_t *String2)
{
  char v2; // bl
  char v3; // r14
  char v4; // si
  int v5; // r15d
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Data[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[256]; // [rsp+270h] [rbp+170h] BYREF

  v2 = 1;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
  }
  phkResult[0] = 0LL;
  v3 = 0;
  v4 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    phkResult,
    0LL);
  if ( !RegOpenKeyW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\ActiveX Cache",
          phkResult) )
  {
    cchValueName = 256;
    cbData = 522;
    v5 = 0;
    if ( !RegEnumValueW(phkResult[0], 0, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      while ( 1 )
      {
        if ( Type - 1 <= 1 )
        {
          v4 = 1;
          if ( (int)AddBackslash(Data, 0x105uLL) >= 0 && Subsumes(Data, String2) )
            break;
        }
        cchValueName = 256;
        cbData = 522;
        if ( RegEnumValueW(phkResult[0], ++v5, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData) )
          goto LABEL_13;
      }
      v3 = 1;
LABEL_13:
      if ( v4 )
        goto LABEL_22;
    }
  }
  cchValueName = GetWindowsDirectoryW(Data, 0x105u);
  if ( cchValueName - 1 > 0x103
    || PathCchAppend(Data, 0x105uLL, L"Downloaded Program Files\\") < 0
    || !Subsumes(Data, String2) )
  {
    cchValueName = GetSystemWindowsDirectoryW(Data, 0x105u);
    if ( cchValueName - 1 > 0x103
      || PathCchAppend(Data, 0x105uLL, L"Downloaded Program Files\\") < 0
      || !Subsumes(Data, String2) )
    {
LABEL_22:
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
      }
      v2 = v3;
    }
  }
  if ( phkResult[0] )
    RegCloseKey(phkResult[0]);
  return v2;
}
