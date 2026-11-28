/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180017E0C
 * Callers:
 *     _lambda_27863b9acef2cbd1d457e4a16fd27bda_::operator() @ 0x18001798C (_lambda_27863b9acef2cbd1d457e4a16fd27bda_--operator().c)
 * Callees:
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x1800162D8 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18001807C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180018250 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800184A0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegGetValueW @ 0x18002E350 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x180070A20 (FreeEnvironmentStringsW.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800E14AC (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v8; // eax
  WCHAR *v9; // rbx
  unsigned int v10; // r14d
  WCHAR *v11; // rdi
  HKEY v12; // rcx
  unsigned int *v13; // r12
  unsigned int v14; // r14d
  LSTATUS ValueW; // eax
  unsigned int v16; // esi
  unsigned int v17; // r15d
  int v18; // eax
  SIZE_T v19; // rdx
  PVOID Heap; // rax
  const void *v22; // rsi
  LSTATUS v23; // eax
  unsigned int v24; // r14d
  void *v25; // rcx
  size_t v26; // r8
  __int64 v27; // rdx
  int pdwType; // [rsp+20h] [rbp-48h]
  int pdwTypea; // [rsp+20h] [rbp-48h]
  int pdwTypeb; // [rsp+20h] [rbp-48h]
  int pdwTypec; // [rsp+20h] [rbp-48h]
  const char *pvData; // [rsp+28h] [rbp-40h]
  LPDWORD pcbData; // [rsp+30h] [rbp-38h]
  unsigned int v34; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v35; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v36; // [rsp+48h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-18h] BYREF
  LPCWSTR lpValue[2]; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  DWORD v40; // [rsp+B0h] [rbp+48h] BYREF
  char *v41; // [rsp+B8h] [rbp+50h]
  PVOID P; // [rsp+C0h] [rbp+58h]
  void *v43; // [rsp+C8h] [rbp+60h]

  v43 = a4;
  P = a3;
  v41 = a2;
  lpSubKey = 0LL;
  lpValue[0] = 0LL;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v8 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         (const unsigned __int16 *)a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v36,
         &v35,
         (unsigned __int16 **)lpValue,
         &v34);
  v9 = (WCHAR *)lpSubKey;
  v10 = v8;
  v11 = (WCHAR *)lpValue[0];
  if ( v8 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v8,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
    goto LABEL_12;
  }
  v12 = *(HKEY *)this;
  v40 = 0;
  v13 = a5;
  v14 = *a5;
  LODWORD(a5) = *a5;
  ValueW = RegGetValueW(v12, lpSubKey, lpValue[0], 0xFFFFu, &v40, a4, (LPDWORD)&a5);
  v16 = ValueW;
  if ( ValueW > 0 )
    v16 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024662 )
  {
    *v13 = 0;
    if ( v16 == -2147024894 )
    {
      v10 = -2147020584;
      goto LABEL_12;
    }
    Logging::LogReadSettingError(v16);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x1A5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16,
      (__int64)"RegGetValueW %ws depth %u",
      a2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16,
      pdwTypea);
    v27 = 422LL;
    v10 = -2147009089;
    goto LABEL_30;
  }
  v17 = 8;
  if ( v40 == 1 )
    v17 = 10;
  if ( (unsigned int)a5 < v17 )
  {
    v10 = -2147024883;
    v27 = 431LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v10,
      pdwType);
    goto LABEL_12;
  }
  v18 = SettingsTypeSystem::StateRegTypeToStateType(v40);
  if ( (unsigned int)(v18 - 1) > 0x25 )
  {
    v10 = -2147024883;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1B5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000DLL,
      (int)"IsValueTypeInRange",
      pvData);
  }
  else
  {
    *(_DWORD *)P = v18;
    *v13 = v19 - v17;
    if ( (v16 & 0x80000000) == 0 )
    {
      if ( !v43 && (_DWORD)v19 != v17 )
        goto LABEL_21;
LABEL_11:
      v10 = 0;
      goto LABEL_12;
    }
    if ( (unsigned int)v19 - v14 > v17 )
    {
LABEL_21:
      v10 = -2147024774;
      goto LABEL_12;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    v9 = (WCHAR *)lpSubKey;
    v22 = Heap;
    v11 = (WCHAR *)lpValue[0];
    P = Heap;
    if ( Heap )
    {
      v23 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue[0], 0xFFFFu, &v40, Heap, (LPDWORD)&a5);
      v24 = v23;
      if ( v23 > 0 )
        v24 = (unsigned __int16)v23 | 0x80070000;
      if ( (v24 & 0x80000000) == 0 )
      {
        v25 = v43;
        v26 = (unsigned int)a5 - v17;
        *v13 = v26;
        memcpy_0(v25, v22, v26);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v9 = (WCHAR *)lpSubKey;
        v11 = (WCHAR *)lpValue[0];
        goto LABEL_11;
      }
      *v13 = 0;
      if ( v24 == -2147024894 )
      {
        v10 = -2147020584;
      }
      else
      {
        Logging::LogReadSettingError(v24);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x1DC,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v24,
          (__int64)"RegGetValueW %ws depth %u",
          v41);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1DD,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v24,
          pdwTypeb);
        v10 = -2147009089;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DD,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)0x80073DBFLL,
          pdwTypec);
      }
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1CE,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap",
        pvData);
    }
    if ( v22 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v9 = (WCHAR *)lpSubKey;
      v11 = (WCHAR *)lpValue[0];
    }
  }
LABEL_12:
  if ( v11 )
    FreeEnvironmentStringsW(v11);
  if ( v9 )
    FreeEnvironmentStringsW(v9);
  return v10;
}
