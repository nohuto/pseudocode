/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180027734
 * Callers:
 *     _lambda_18d61ace97ecef559ce8d7a2065c5090_::operator() @ 0x18008D8C0 (_lambda_18d61ace97ecef559ce8d7a2065c5090_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180027A14 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800280F4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18002855C (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DA244 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ @ 0x1800DC110 (--1-$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ.c)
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
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int *v13; // r14
  HKEY v14; // rcx
  DWORD v15; // edi
  LSTATUS ValueW; // eax
  signed int v17; // ebx
  DWORD v18; // esi
  int v19; // eax
  SIZE_T v20; // rdx
  PVOID v21; // rbx
  __int64 v22; // rdx
  LSTATUS v23; // eax
  signed int v24; // edi
  size_t v25; // r8
  DWORD pdwType; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v29; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  PVOID v33[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD pcbData; // [rsp+A0h] [rbp+30h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v9 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v30,
         &v29,
         (unsigned __int16 **)&lpValue,
         &v28);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 384LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v11);
    goto LABEL_37;
  }
  v13 = a5;
  v14 = *(HKEY *)this;
  v15 = *a5;
  pcbData = *a5;
  pdwType = 0;
  ValueW = RegGetValueW(v14, lpSubKey, lpValue, 0xFFFFu, &pdwType, a4, &pcbData);
  v17 = ValueW;
  if ( ValueW > 0 )
    v17 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v17 + 0x80000000) < 0 || v17 == -2147024662 )
  {
    v18 = 8;
    if ( pdwType == 1 )
      v18 = 10;
    if ( pcbData < v18 )
    {
      v12 = 408LL;
LABEL_16:
      v10 = -2147024883;
      goto LABEL_17;
    }
    v19 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
    if ( (unsigned int)(v19 - 1) > 0x25 )
    {
      v12 = 413LL;
      goto LABEL_16;
    }
    *(_DWORD *)a3 = v19;
    *v13 = v20 - v18;
    if ( v17 >= 0 )
    {
      if ( !a4 && (_DWORD)v20 != v18 )
        goto LABEL_24;
LABEL_36:
      v10 = 0;
      goto LABEL_37;
    }
    if ( (unsigned int)v20 - v15 > v18 )
    {
LABEL_24:
      v10 = -2147024774;
      goto LABEL_37;
    }
    v33[0] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
    v21 = v33[0];
    if ( v33[0] )
    {
      v23 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &pdwType, v33[0], &pcbData);
      v24 = v23;
      if ( v23 > 0 )
        v24 = (unsigned __int16)v23 | 0x80070000;
      if ( v24 >= 0 )
      {
        v25 = pcbData - v18;
        *v13 = v25;
        memcpy_0(a4, v21, v25);
        wistd::unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>::~unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>(v33);
        goto LABEL_36;
      }
      *v13 = 0;
      if ( v24 == -2147024894 )
      {
        v10 = -2147020584;
        goto LABEL_34;
      }
      Logging::LogReadSettingError(v24);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C3,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v24);
      v22 = 451LL;
      v10 = -2147009089;
    }
    else
    {
      v10 = -2147024882;
      v22 = 438LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v10);
LABEL_34:
    wistd::unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>::~unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>(v33);
    goto LABEL_37;
  }
  *v13 = 0;
  if ( v17 != -2147024894 )
  {
    Logging::LogReadSettingError(v17);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v17);
    v12 = 399LL;
    v10 = -2147009089;
LABEL_17:
    v11 = v10;
    goto LABEL_18;
  }
  v10 = -2147020584;
LABEL_37:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpValue);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpSubKey);
  return v10;
}
