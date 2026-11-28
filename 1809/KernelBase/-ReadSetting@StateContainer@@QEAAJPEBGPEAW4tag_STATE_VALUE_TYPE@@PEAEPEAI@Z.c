/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800310BC
 * Callers:
 *     _lambda_a80d07c893c78c85fc1524f3f27976d6_::operator() @ 0x180030F70 (_lambda_a80d07c893c78c85fc1524f3f27976d6_--operator().c)
 * Callees:
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180030CB0 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180031328 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003136C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DAA00 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int *v11; // rsi
  HKEY v12; // rcx
  DWORD v13; // edi
  LSTATUS ValueW; // eax
  signed int v15; // ebx
  DWORD v16; // r14d
  int v17; // eax
  SIZE_T v18; // rdx
  unsigned int v19; // ecx
  PVOID v21; // rbx
  LSTATUS v22; // eax
  signed int v23; // edi
  size_t v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  int pdwType; // [rsp+20h] [rbp-50h]
  int pdwTypea; // [rsp+20h] [rbp-50h]
  DWORD v30; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v32; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v33; // [rsp+4Ch] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD pcbData; // [rsp+A0h] [rbp+30h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v33 = 0;
  v31 = 0;
  v32 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v9 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v33,
         &v32,
         (unsigned __int16 **)&lpValue,
         &v31);
  v10 = v9;
  if ( v9 < 0 )
  {
    v25 = (unsigned int)v9;
    v26 = 384LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v25,
      pdwType);
    goto LABEL_12;
  }
  v11 = a5;
  v12 = *(HKEY *)this;
  v13 = *a5;
  pcbData = *a5;
  v30 = 0;
  ValueW = RegGetValueW(v12, lpSubKey, lpValue, 0xFFFFu, &v30, a4, &pcbData);
  v15 = ValueW;
  if ( ValueW > 0 )
    v15 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024662 )
  {
    *v11 = 0;
    if ( v15 == -2147024894 )
    {
      v10 = -2147020584;
      goto LABEL_12;
    }
    Logging::LogReadSettingError(v15);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v15,
      pdwType);
    v26 = 399LL;
    v10 = -2147009089;
    goto LABEL_33;
  }
  v16 = 8;
  if ( v30 == 1 )
    v16 = 10;
  if ( pcbData < v16 )
  {
    v26 = 408LL;
LABEL_32:
    v10 = -2147024883;
LABEL_33:
    v25 = v10;
    goto LABEL_34;
  }
  v17 = SettingsTypeSystem::StateRegTypeToStateType(v30);
  if ( (unsigned int)(v17 - 1) > 0x25 )
  {
    v26 = 413LL;
    goto LABEL_32;
  }
  *(_DWORD *)a3 = v17;
  v19 = v18 - v16;
  *v11 = v18 - v16;
  if ( v15 >= 0 )
  {
    if ( !a4 && v19 )
      goto LABEL_19;
LABEL_11:
    v10 = 0;
    goto LABEL_12;
  }
  if ( (unsigned int)v18 - v13 > v16 )
  {
    *v11 = v19;
LABEL_19:
    v10 = -2147024774;
    goto LABEL_12;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  v21 = P;
  if ( P )
  {
    v22 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &v30, P, &pcbData);
    v23 = v22;
    if ( v22 > 0 )
      v23 = (unsigned __int16)v22 | 0x80070000;
    if ( v23 >= 0 )
    {
      v24 = pcbData - v16;
      *v11 = v24;
      memcpy_0(a4, v21, v24);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      goto LABEL_11;
    }
    *v11 = 0;
    if ( v23 == -2147024894 )
    {
      v10 = -2147020584;
      goto LABEL_42;
    }
    Logging::LogReadSettingError(v23);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v23,
      pdwTypea);
    v27 = 451LL;
    v10 = -2147009089;
  }
  else
  {
    v10 = -2147024882;
    v27 = 438LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v10,
    pdwType);
LABEL_42:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_12:
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  return v10;
}
