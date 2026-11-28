/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18000DD80
 * Callers:
 *     DeleteStateContainerValue @ 0x18000DCA0 (DeleteStateContainerValue.c)
 * Callees:
 *     RegDeleteValueW @ 0x18000E070 (RegDeleteValueW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180031328 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003136C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DAA9C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const unsigned __int16 *a2)
{
  int v4; // eax
  const WCHAR *v5; // rbx
  unsigned int v6; // r14d
  HKEY v7; // rsi
  int v8; // eax
  signed int v9; // esi
  LSTATUS v10; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+20h] [rbp-40h]
  int v16; // [rsp+20h] [rbp-40h]
  LPCWSTR lpValueName; // [rsp+40h] [rbp-20h] BYREF
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v21; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+98h] [rbp+38h] BYREF

  P = 0LL;
  lpValueName = 0LL;
  v23 = 0;
  v21 = 0;
  v22 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &P,
    0LL);
  v4 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&P,
         &v23,
         &v22,
         (unsigned __int16 **)&lpValueName,
         &v21);
  v5 = (const WCHAR *)P;
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v4,
      v14);
    goto LABEL_11;
  }
  v7 = *(HKEY *)this;
  hKey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  v8 = RegOpenKeyExInternalW(v7, v5, (__int64)hKey, 0LL);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 < 0 )
  {
    v6 = -2147020584;
    if ( (unsigned int)(v9 + 2147024894) > 1 && v9 != -2147020584 )
      Logging::LogWriteSettingError(v9);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9,
      v15);
    v12 = -2147009092;
    v13 = 583LL;
    goto LABEL_18;
  }
  v10 = RegDeleteValueW(hKey[0], lpValueName);
  v9 = v10;
  if ( v10 > 0 )
    v9 = (unsigned __int16)v10 | 0x80070000;
  if ( v9 < 0 )
  {
    v6 = -2147020584;
    if ( (unsigned int)(v9 + 2147024894) > 1 && v9 != -2147020584 )
      Logging::LogWriteSettingError(v9);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9,
      v15);
    v12 = -2147009087;
    v13 = 587LL;
LABEL_18:
    if ( v9 != -2147024894 )
      v6 = v12;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v6,
      v16);
    goto LABEL_9;
  }
  v6 = 0;
LABEL_9:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_11:
  if ( lpValueName )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
    v5 = (const WCHAR *)P;
  }
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v6;
}
