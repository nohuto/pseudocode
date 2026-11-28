/*
 * XREFs of ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x1802641AC
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263510 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     RegOpenKeyExW_0 @ 0x180019648 (RegOpenKeyExW_0.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18007D730 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18008DDFC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::RegisterForNotifications(char *Context)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v3; // rax
  int UInt64Value; // ebx
  __int64 v5; // rdx
  const WCHAR *v7; // rbx
  HKEY *v8; // rsi
  HKEY v9; // rcx
  LSTATUS v10; // eax
  const unsigned __int16 *v11; // rdx
  unsigned __int32 v12; // eax
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Context[32] )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)Context + 1), 0LL);
    v3 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 2), 0LL);
    UInt64Value = RegisterNotification(L"AppExtension", v3, StringRawBuffer);
    if ( UInt64Value < 0 )
    {
      v5 = 784LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)UInt64Value);
      return (unsigned int)UInt64Value;
    }
    Context[32] = 1;
  }
  if ( !Context[33] )
  {
    v7 = (const WCHAR *)*((_QWORD *)Context + 9);
    v8 = (HKEY *)(Context + 56);
    v9 = (HKEY)*((_QWORD *)Context + 7);
    if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v9);
    *v8 = 0LL;
    v10 = RegOpenKeyExW_0(HKEY_LOCAL_MACHINE, v7, 0, 0x20019u, (PHKEY)Context + 7);
    UInt64Value = v10;
    if ( v10 > 0 )
      UInt64Value = (unsigned __int16)v10 | 0x80070000;
    if ( UInt64Value < 0 )
    {
      v5 = 791LL;
      goto LABEL_4;
    }
    UInt64Value = Common::RegistryKey::GetUInt64Value((HKEY *)Context + 7, v11, (BYTE *)Context + 24);
    if ( UInt64Value < 0 )
    {
      v5 = 792LL;
      goto LABEL_4;
    }
    v12 = RegNotifyChangeKeyValue(*v8, 0, 4u, *((HANDLE *)Context + 6), 1);
    if ( v12 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               794LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v12);
    if ( !RegisterWaitForSingleObject(
            (PHANDLE)Context + 5,
            *((HANDLE *)Context + 6),
            ThemeAppModelWrapper::RegistryKeyChangeCallback,
            Context,
            0xFFFFFFFF,
            4u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31B,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v13);
    Context[33] = 1;
  }
  return 0LL;
}
