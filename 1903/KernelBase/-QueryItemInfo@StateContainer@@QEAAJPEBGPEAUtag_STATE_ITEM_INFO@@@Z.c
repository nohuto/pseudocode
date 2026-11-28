/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180027260
 * Callers:
 *     QueryStateContainerItemInfo @ 0x18000C050 (QueryStateContainerItemInfo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D28 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180027834 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180027F14 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18002837C (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x1800318C0 (RegGetValueW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DA764 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ @ 0x1800DC930 (--1-$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(
        StateContainer *this,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  signed int v12; // edi
  char *pvData; // rbx
  __int64 v14; // rdx
  LSTATUS v15; // eax
  signed int v16; // edi
  void *v17; // rdi
  unsigned int v18; // eax
  const char *v19; // r9
  int v20; // eax
  __int64 v21; // rax
  unsigned int v23; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v25; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpValue; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  PVOID v28[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD pcbData; // [rsp+90h] [rbp+20h] BYREF
  DWORD pdwType; // [rsp+A8h] [rbp+38h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v25 = 0;
  v23 = 0;
  pcbData = 0;
  v24 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v25,
         &v24,
         (unsigned __int16 **)&lpValue,
         &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 612LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v8);
    goto LABEL_36;
  }
  v10 = *(HKEY *)this;
  pdwType = 0;
  ValueW = RegGetValueW(v10, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &pcbData);
  v12 = ValueW;
  if ( ValueW > 0 )
    v12 = (unsigned __int16)ValueW | 0x80070000;
  if ( v12 >= 0 )
  {
    if ( pcbData < 8 )
    {
      v7 = -2147024883;
      v9 = 621LL;
      v8 = 2147942413LL;
      goto LABEL_13;
    }
    v28[0] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
    pvData = (char *)v28[0];
    if ( v28[0] )
    {
      while ( 1 )
      {
        v15 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &pcbData);
        v16 = v15;
        if ( v15 > 0 )
          v16 = (unsigned __int16)v15 | 0x80070000;
        if ( v16 != -2147024662 )
          break;
        v17 = pvData;
        v28[0] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
        pvData = (char *)v28[0];
        if ( v17 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
          pvData = (char *)v28[0];
        }
        if ( !pvData )
        {
          v7 = -2147024882;
          v14 = 631LL;
          goto LABEL_32;
        }
      }
      if ( v16 < 0 )
      {
        if ( v16 != -2147020584 && (unsigned int)(v16 + 2147024894) > 1 )
          Logging::LogReadSettingError(v16);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x27B,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v16);
        v18 = -2147020584;
        v14 = 635LL;
        if ( v16 != -2147024894 )
          v18 = -2147009086;
        v7 = v18;
        v19 = (const char *)v18;
        goto LABEL_33;
      }
      v20 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
      if ( v20 != 39 )
      {
        *((_DWORD *)a3 + 1) = v20;
        *(_DWORD *)a3 = 3 - (v20 != 13);
        v21 = *(_QWORD *)&pvData[pcbData - 8];
        v7 = 0;
        *((_QWORD *)a3 + 1) = v21;
        goto LABEL_35;
      }
      v7 = -2147023092;
      v14 = 638LL;
    }
    else
    {
      v7 = -2147024882;
      v14 = 624LL;
    }
LABEL_32:
    v19 = (const char *)v7;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v19);
LABEL_35:
    wistd::unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>::~unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>(v28);
    goto LABEL_36;
  }
  v7 = -2147020584;
  if ( v12 == -2147020584 )
  {
LABEL_10:
    v7 = -2147009086;
    goto LABEL_36;
  }
  if ( v12 != -2147024894 )
  {
    if ( v12 != -2147024893 )
      Logging::LogReadSettingError(v12);
    goto LABEL_10;
  }
LABEL_36:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpValue);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpSubKey);
  return v7;
}
