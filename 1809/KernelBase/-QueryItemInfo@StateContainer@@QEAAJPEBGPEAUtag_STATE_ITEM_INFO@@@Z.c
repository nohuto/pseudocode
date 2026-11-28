/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18000CD6C
 * Callers:
 *     QueryStateContainerItemInfo @ 0x18000CD00 (QueryStateContainerItemInfo.c)
 * Callees:
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180030CB0 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180031328 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003136C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DAA00 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(
        StateContainer *this,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int v6; // eax
  LPCWSTR v7; // rbx
  unsigned int v8; // edi
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  signed int v11; // esi
  char *pvData; // rbx
  LSTATUS v13; // eax
  signed int v14; // esi
  int v15; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  char *Heap; // rax
  char *v21; // rdi
  unsigned int v22; // eax
  const char *v23; // r9
  int pdwType; // [rsp+20h] [rbp-50h]
  unsigned int v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v27; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpValue; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD pcbData; // [rsp+A0h] [rbp+30h] BYREF
  DWORD v33; // [rsp+B8h] [rbp+48h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v27 = 0;
  v25 = 0;
  pcbData = 0;
  v26 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v27,
         &v26,
         (unsigned __int16 **)&lpValue,
         &v25);
  v7 = lpValue;
  v8 = v6;
  if ( v6 < 0 )
  {
    v17 = (unsigned int)v6;
    v18 = 612LL;
    goto LABEL_27;
  }
  v9 = *(HKEY *)this;
  v33 = 0;
  ValueW = RegGetValueW(v9, lpSubKey, lpValue, 0xFFFFu, &v33, 0LL, &pcbData);
  v11 = ValueW;
  if ( ValueW > 0 )
    v11 = (unsigned __int16)ValueW | 0x80070000;
  if ( v11 >= 0 )
  {
    if ( pcbData >= 8 )
    {
      P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
      pvData = (char *)P;
      if ( P )
      {
        while ( 1 )
        {
          v13 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &v33, pvData, &pcbData);
          v14 = v13;
          if ( v13 > 0 )
            v14 = (unsigned __int16)v13 | 0x80070000;
          if ( v14 != -2147024662 )
            break;
          Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
          pvData = (char *)P;
          v21 = Heap;
          if ( Heap != P )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            pvData = v21;
            P = v21;
          }
          if ( !pvData )
          {
            v8 = -2147024882;
            v19 = 631LL;
            goto LABEL_40;
          }
        }
        if ( v14 < 0 )
        {
          if ( (unsigned int)(v14 + 2147024894) > 1 && v14 != -2147020584 )
            Logging::LogReadSettingError(v14);
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x27B,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v14,
            pdwType);
          v22 = -2147020584;
          v19 = 635LL;
          if ( v14 != -2147024894 )
            v22 = -2147009086;
          v8 = v22;
          v23 = (const char *)v22;
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            v23,
            pdwType);
LABEL_13:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v7 = lpValue;
          goto LABEL_14;
        }
        v15 = SettingsTypeSystem::StateRegTypeToStateType(v33);
        if ( v15 != 39 )
        {
          *((_DWORD *)a3 + 1) = v15;
          *(_DWORD *)a3 = 3 - (v15 != 13);
          v8 = 0;
          *((_QWORD *)a3 + 1) = *(_QWORD *)&pvData[pcbData - 8];
          goto LABEL_13;
        }
        v8 = -2147023092;
        v19 = 638LL;
      }
      else
      {
        v8 = -2147024882;
        v19 = 624LL;
      }
LABEL_40:
      v23 = (const char *)v8;
      goto LABEL_41;
    }
    v8 = -2147024883;
    v18 = 621LL;
    v17 = 2147942413LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v17,
      pdwType);
    goto LABEL_14;
  }
  v8 = -2147020584;
  if ( v11 != -2147020584 )
  {
    if ( v11 == -2147024894 )
      goto LABEL_14;
    if ( v11 != -2147024893 )
      Logging::LogReadSettingError(v11);
  }
  v8 = -2147009086;
LABEL_14:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  return v8;
}
