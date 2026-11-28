/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002CF08
 * Callers:
 *     _lambda_84dc96db39092c0b5ff14f0525a70434_::operator() @ 0x180065444 (_lambda_84dc96db39092c0b5ff14f0525a70434_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18002A948 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002C620 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C58BC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        const void *a4,
        size_t Size,
        _QWORD *a6)
{
  DWORD v9; // r14d
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdi
  DWORD cbData; // r15d
  const BYTE *lpData; // rbx
  HKEY v15; // rcx
  LSTATUS v16; // eax
  signed int v17; // ebx
  HKEY v19; // rcx
  int v20; // eax
  signed int v21; // esi
  int v22; // eax
  bool v23; // zf
  __int64 v24; // rdx
  unsigned int v25; // [rsp+50h] [rbp-30h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-28h] BYREF
  PVOID v27; // [rsp+60h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v31; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v32; // [rsp+D0h] [rbp+50h] BYREF

  if ( (unsigned int)(a3 - 1) > 0x25 )
    v9 = 100000000;
  else
    v9 = dword_1801B1084[2 * a3];
  v27 = 0LL;
  lpValueName = 0LL;
  v25 = 0;
  v32 = 0;
  v31 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v27,
    0LL);
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          *(_DWORD *)(a1 + 8),
          (unsigned __int16 **)&v27,
          &v25,
          &v31,
          (unsigned __int16 **)&lpValueName,
          &v32);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (unsigned int)Size;
    cbData = Size + 8;
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(Size + 8));
    lpData = (const BYTE *)P;
    if ( !P )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL);
LABEL_15:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      goto LABEL_16;
    }
    memcpy_0(P, a4, (unsigned int)v12);
    if ( a6 )
    {
      *(_QWORD *)&lpData[v12] = *a6;
    }
    else
    {
      *(_QWORD *)&lpData[v12] = MEMORY[0x7FFE0014];
      lpData = (const BYTE *)P;
    }
    hKey = 0LL;
    if ( !v27 || *(_WORD *)v27 == 19456 )
    {
      v15 = *(HKEY *)a1;
    }
    else
    {
      v19 = *(HKEY *)a1;
      hKey = 0LL;
      v20 = RegCreateKeyExInternalW(v19, v27, 0LL, 0LL, 0, 2, 0LL, &hKey, 0LL, 0LL);
      v21 = v20;
      if ( v20 > 0 )
        v21 = (unsigned __int16)v20 | 0x80070000;
      if ( v21 < 0 )
      {
        if ( v21 != -2147024735 )
          Logging::LogWriteSettingError(v21);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x215,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v21);
        v22 = -2147009091;
        v23 = v21 == -2147024894;
        v24 = 533LL;
        goto LABEL_36;
      }
      v15 = hKey;
    }
    v16 = RegSetValueExW(v15, lpValueName, 0, v9, lpData, cbData);
    v17 = v16;
    if ( v16 > 0 )
      v17 = (unsigned __int16)v16 | 0x80070000;
    if ( v17 >= 0 )
    {
      v11 = 0;
LABEL_13:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_15;
    }
    if ( v17 != -2147024735 )
      Logging::LogWriteSettingError(v17);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x225,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v17);
    v22 = -2147009088;
    v23 = v17 == -2147024894;
    v24 = 549LL;
LABEL_36:
    v11 = -2147020584;
    if ( !v23 )
      v11 = v22;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v11);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F3,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v10);
LABEL_16:
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  if ( v27 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  return v11;
}
