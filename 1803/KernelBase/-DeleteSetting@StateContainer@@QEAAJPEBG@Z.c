/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18002D0B8
 * Callers:
 *     DeleteStateContainerValue @ 0x180070DF0 (DeleteStateContainerValue.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18002A948 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002C620 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x180056E20 (RegDeleteValueW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C58BC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const unsigned __int16 *a2)
{
  int v4; // eax
  PVOID v5; // rbx
  unsigned int v6; // r14d
  HKEY v7; // rcx
  int v8; // eax
  signed int v9; // esi
  LSTATUS v10; // eax
  int v12; // eax
  __int64 v13; // rdx
  LPCWSTR lpValueName; // [rsp+40h] [rbp-20h] BYREF
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v18; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+38h] BYREF

  P = 0LL;
  lpValueName = 0LL;
  v20 = 0;
  v18 = 0;
  v19 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &P,
    0LL);
  v4 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&P,
         &v20,
         &v19,
         (unsigned __int16 **)&lpValueName,
         &v18);
  v5 = P;
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
  v7 = *(HKEY *)this;
  hKey[0] = 0LL;
  v8 = RegOpenKeyExInternalW(v7, (PCWSTR)P, (__int64)hKey, 0LL);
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
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9);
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
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9);
    v12 = -2147009087;
    v13 = 587LL;
LABEL_18:
    if ( v9 != -2147024894 )
      v6 = v12;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v6);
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
    v5 = P;
  }
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v6;
}
