/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002CCA8
 * Callers:
 *     _lambda_24a93adca4f78f1d8ceca287db5f9e42_::operator() @ 0x18002ADD0 (_lambda_24a93adca4f78f1d8ceca287db5f9e42_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002C620 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C5824 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned int v8; // edx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int *v12; // rsi
  HKEY v13; // rcx
  DWORD v14; // edi
  LSTATUS ValueW; // eax
  signed int v16; // ebx
  SIZE_T v17; // rdx
  DWORD v18; // r14d
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  PVOID v21; // rbx
  LSTATUS v22; // eax
  signed int v23; // edi
  size_t v24; // r8
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  DWORD pdwType; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v31; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v32; // [rsp+4Ch] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD pcbData; // [rsp+A0h] [rbp+30h] BYREF

  v32 = 0;
  v30 = 0;
  v8 = *((_DWORD *)this + 2);
  v31 = 0;
  lpValue = 0LL;
  lpSubKey = 0LL;
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          v8,
          (unsigned __int16 **)&lpSubKey,
          &v32,
          &v31,
          (unsigned __int16 **)&lpValue,
          &v30);
  v11 = v10;
  if ( v10 < 0 )
  {
    v26 = (unsigned int)v10;
    v27 = 384LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v26);
    goto LABEL_20;
  }
  v12 = a5;
  v13 = *(HKEY *)this;
  v14 = *a5;
  pcbData = *a5;
  pdwType = 0;
  ValueW = RegGetValueW(v13, lpSubKey, lpValue, 0xFFFFu, &pdwType, a4, &pcbData);
  v16 = ValueW;
  if ( ValueW > 0 )
    v16 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024662 )
  {
    *v12 = 0;
    if ( v16 == -2147024894 )
    {
      v11 = -2147020584;
      goto LABEL_20;
    }
    Logging::LogReadSettingError(v16);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v16);
    v27 = 399LL;
    v11 = -2147009089;
    goto LABEL_38;
  }
  v17 = pcbData;
  v18 = 8;
  if ( pdwType == 1 )
    v18 = 10;
  if ( pcbData < v18 )
  {
    v27 = 408LL;
LABEL_37:
    v11 = -2147024883;
LABEL_38:
    v26 = v11;
    goto LABEL_39;
  }
  if ( pdwType - 100000001 > 0x24 )
    v19 = 39;
  else
    v19 = dword_1801AF3D4[2 * pdwType - 200000000];
  if ( v19 - 1 > 0x25 )
  {
    v27 = 413LL;
    goto LABEL_37;
  }
  *(_DWORD *)a3 = v19;
  v20 = v17 - v18;
  *v12 = v17 - v18;
  if ( v16 >= 0 )
  {
    if ( a4 || !v20 )
      goto LABEL_19;
LABEL_29:
    v11 = -2147024774;
    goto LABEL_20;
  }
  if ( (unsigned int)v17 - v14 > v18 )
  {
    *v12 = v20;
    goto LABEL_29;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  v21 = P;
  if ( P )
  {
    v22 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &pdwType, P, &pcbData);
    v23 = v22;
    if ( v22 > 0 )
      v23 = (unsigned __int16)v22 | 0x80070000;
    if ( v23 >= 0 )
    {
      v24 = pcbData - v18;
      *v12 = v24;
      memcpy_0(a4, v21, v24);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_19:
      v11 = 0;
      goto LABEL_20;
    }
    *v12 = 0;
    if ( v23 == -2147024894 )
    {
      v11 = -2147020584;
      goto LABEL_45;
    }
    Logging::LogReadSettingError(v23);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v23);
    v28 = 451LL;
    v11 = -2147009089;
  }
  else
  {
    v11 = -2147024882;
    v28 = 438LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v11);
LABEL_45:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_20:
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  return v11;
}
