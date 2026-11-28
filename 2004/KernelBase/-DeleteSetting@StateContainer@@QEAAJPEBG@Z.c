/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18007BB08
 * Callers:
 *     DeleteStateContainerValue @ 0x18007BA80 (DeleteStateContainerValue.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18001807C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180018250 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800184A0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x1800350F0 (RegDeleteValueW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003BE80 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x180070A20 (FreeEnvironmentStringsW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800E158C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // r14d
  HKEY v6; // rsi
  LSTATUS v7; // eax
  unsigned int v8; // esi
  LSTATUS v9; // eax
  unsigned int v11; // r12d
  int v12; // eax
  unsigned int *v13; // [rsp+30h] [rbp-30h]
  unsigned int *v14; // [rsp+30h] [rbp-30h]
  LPCWSTR lpValueName; // [rsp+40h] [rbp-20h] BYREF
  LPWCH penv; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v19; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+48h] BYREF

  penv = 0LL;
  lpValueName = 0LL;
  v21 = 0;
  v19 = 0;
  v20 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &penv,
    0LL);
  v4 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         &penv,
         &v21,
         &v20,
         (unsigned __int16 **)&lpValueName,
         &v19);
  v5 = v4;
  if ( v4 < 0 )
  {
    LODWORD(v13) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x263,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v4,
      (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      (const char *)a2,
      v13);
    goto LABEL_11;
  }
  v6 = *(HKEY *)this;
  hKey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  v7 = RegOpenKeyExInternalW(v6, penv, 0, 2u, hKey, 0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  LODWORD(v13) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x269,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v8,
    (__int64)"RegOpenKeyExW %ws depth %u",
    (const char *)a2,
    v13);
  if ( (v8 & 0x80000000) != 0 )
  {
    v5 = -2147020584;
    if ( v8 + 2147024894 > 1 && v8 != -2147020584 )
      Logging::LogWriteSettingError(v8);
    v11 = 619;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      619LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v8);
    v12 = -2147009092;
    goto LABEL_25;
  }
  v9 = RegDeleteValueW(hKey[0], lpValueName);
  v8 = v9;
  if ( v9 > 0 )
    v8 = (unsigned __int16)v9 | 0x80070000;
  LODWORD(v14) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x26E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v8,
    (__int64)"RegDeleteValueW %ws depth %u",
    (const char *)a2,
    v14);
  if ( (v8 & 0x80000000) != 0 )
  {
    v5 = -2147020584;
    if ( v8 + 2147024894 > 1 && v8 != -2147020584 )
      Logging::LogWriteSettingError(v8);
    v11 = 624;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      624LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v8);
    v12 = -2147009087;
LABEL_25:
    if ( v8 != -2147024894 )
      v5 = v12;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v5);
    goto LABEL_9;
  }
  v5 = 0;
LABEL_9:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_11:
  if ( lpValueName )
    FreeEnvironmentStringsW((LPWCH)lpValueName);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return v5;
}
