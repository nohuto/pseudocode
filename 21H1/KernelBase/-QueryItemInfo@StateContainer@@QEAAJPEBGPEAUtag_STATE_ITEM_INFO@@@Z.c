/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180017944
 * Callers:
 *     QueryStateContainerItemInfo @ 0x180016030 (QueryStateContainerItemInfo.c)
 * Callees:
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x1800161E8 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180017F8C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180018160 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800183B0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegGetValueW @ 0x18002DF40 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x180070460 (FreeEnvironmentStringsW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800E148C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(
        StateContainer *this,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int v5; // eax
  WCHAR *v6; // rbx
  unsigned int v7; // r14d
  WCHAR *v8; // rdi
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  signed int v11; // esi
  char *Heap; // rax
  char *pvData; // rsi
  LSTATUS v14; // eax
  signed int v15; // r15d
  int v16; // eax
  struct tag_STATE_ITEM_INFO *v17; // rdx
  void *v19; // rbx
  unsigned int v20; // eax
  int pdwType; // [rsp+20h] [rbp-60h]
  int pdwTypea; // [rsp+20h] [rbp-60h]
  LPDWORD pcbData; // [rsp+30h] [rbp-50h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-50h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-50h]
  LPDWORD pcbDatac; // [rsp+30h] [rbp-50h]
  unsigned int v27; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v29; // [rsp+58h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-20h] BYREF
  LPCWSTR lpValue; // [rsp+68h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  DWORD v34; // [rsp+C0h] [rbp+40h] BYREF
  struct tag_STATE_ITEM_INFO *v35; // [rsp+D0h] [rbp+50h]
  DWORD v36; // [rsp+D8h] [rbp+58h] BYREF

  v35 = a3;
  lpSubKey = 0LL;
  lpValue = 0LL;
  v29 = 0;
  v27 = 0;
  v34 = 0;
  v28 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v5 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v29,
         &v28,
         (unsigned __int16 **)&lpValue,
         &v27);
  v6 = (WCHAR *)lpSubKey;
  v7 = v5;
  v8 = (WCHAR *)lpValue;
  if ( v5 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x28A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v5,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      (const char *)a2,
      pcbData);
  }
  else
  {
    v9 = *(HKEY *)this;
    v36 = 0;
    ValueW = RegGetValueW(v9, lpSubKey, lpValue, 0xFFFFu, &v36, 0LL, &v34);
    v11 = ValueW;
    if ( ValueW > 0 )
      v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( v11 < 0 )
    {
      v7 = -2147020584;
      if ( v11 != -2147020584 )
      {
        if ( v11 == -2147024894 )
          goto LABEL_16;
        if ( v11 != -2147024893 )
          Logging::LogReadSettingError(v11);
      }
      v7 = -2147009086;
    }
    else if ( v34 < 8 )
    {
      v7 = -2147024883;
      LODWORD(pcbDataa) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x296,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000DLL,
        (int)"Name %ws depth %u size %u keyName %ws value %ws",
        (const char *)a2,
        pcbDataa,
        v34,
        v6,
        v8);
    }
    else
    {
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
      v8 = (WCHAR *)lpValue;
      pvData = Heap;
      v6 = (WCHAR *)lpSubKey;
      P = Heap;
      if ( Heap )
      {
        while ( 1 )
        {
          v14 = RegGetValueW(*(HKEY *)this, v6, v8, 0xFFFFu, &v36, pvData, &v34);
          v15 = v14;
          if ( v14 > 0 )
            v15 = (unsigned __int16)v14 | 0x80070000;
          if ( v15 != -2147024662 )
            break;
          v19 = pvData;
          P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
          pvData = (char *)P;
          if ( v19 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
            pvData = (char *)P;
          }
          v8 = (WCHAR *)lpValue;
          v6 = (WCHAR *)lpSubKey;
          if ( !pvData )
          {
            v7 = -2147024882;
            LODWORD(pcbDatab) = *((_DWORD *)this + 2);
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x2A3,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)0x8007000ELL,
              (int)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
              (const char *)a2,
              pcbDatab,
              v34,
              lpSubKey,
              lpValue);
            goto LABEL_14;
          }
        }
        if ( v15 < 0 && (unsigned int)(v15 + 2147024894) > 1 && v15 != -2147020584 )
          Logging::LogReadSettingError(v15);
        LODWORD(pcbDatab) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x2A9,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v15,
          (__int64)"RegGetValueW %ws depth %u keyName %ws value %ws",
          (const char *)a2,
          pcbDatab,
          v6,
          v8);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v15,
            pdwType);
          v20 = -2147020584;
          if ( v15 != -2147024894 )
            v20 = -2147009086;
          v7 = v20;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)v20,
            pdwTypea);
        }
        else
        {
          v16 = SettingsTypeSystem::StateRegTypeToStateType(v36);
          if ( v16 == 39 )
          {
            v7 = -2147023092;
            LODWORD(pcbDatac) = *((_DWORD *)this + 2);
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x2AF,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)0x8007070CLL,
              (int)"StateRegTypeToStateType %ws depth %u keyName %ws value %ws type %u",
              (const char *)a2,
              pcbDatac,
              v6,
              v8,
              39);
          }
          else
          {
            v17 = v35;
            *((_DWORD *)v35 + 1) = v16;
            *(_DWORD *)v17 = 3 - (v16 != 13);
            v7 = 0;
            *((_QWORD *)v17 + 1) = *(_QWORD *)&pvData[v34 - 8];
          }
        }
      }
      else
      {
        v7 = -2147024882;
        LODWORD(pcbDataa) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x29A,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)0x8007000ELL,
          (int)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
          (const char *)a2,
          pcbDataa,
          v34,
          lpSubKey,
          lpValue);
      }
LABEL_14:
      if ( pvData )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v6 = (WCHAR *)lpSubKey;
        v8 = (WCHAR *)lpValue;
      }
    }
  }
LABEL_16:
  if ( v8 )
    FreeEnvironmentStringsW(v8);
  if ( v6 )
    FreeEnvironmentStringsW(v6);
  return v7;
}
