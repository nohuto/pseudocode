/*
 * XREFs of ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801FAE70
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x1800521AC (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x18005253C (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801F9C68 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180025270 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039BC8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1801FB54C (-_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::GetInputMethodOverride(int a1, unsigned __int16 *a2)
{
  HKEY *v4; // rax
  unsigned int v5; // edx
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  LSTATUS ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  hkey = 0LL;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hkey);
  v7 = CSelectedInputMethodsData::_OpenRegistryKey(v6, v5, v4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    pcbData = 2 * a1;
    ValueW = RegGetValueW(hkey, 0LL, L"InputMethodOverride", 2u, 0LL, a2, &pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
    if ( (v8 & 0x80000000) == 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v9 = v8;
    v10 = 136LL;
  }
  else
  {
    v9 = (unsigned int)v7;
    v10 = 127LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v9);
LABEL_9:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
  return v8;
}
