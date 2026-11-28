/*
 * XREFs of ?SetImeStatusNotificationEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x18005493C
 * Callers:
 *     ?SetValue@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180052A50 (-SetValue@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B2B08 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1801084D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall CIMECommonLogic::SetImeStatusNotificationEnabled(CIMECommonLogic *this, unsigned __int8 a2)
{
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  __int64 v5; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CIMECommonLogic *Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  Data = this;
  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    v5 = 1072LL;
LABEL_5:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)Key,
      lpData);
    goto LABEL_6;
  }
  LODWORD(Data) = a2;
  Key = RegSetValueExW(hKey, L"ShowImeModeNotification", 0, 4u, (const BYTE *)&Data, 4u);
  if ( Key )
  {
    v5 = 1080LL;
    goto LABEL_5;
  }
LABEL_6:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return 0LL;
}
