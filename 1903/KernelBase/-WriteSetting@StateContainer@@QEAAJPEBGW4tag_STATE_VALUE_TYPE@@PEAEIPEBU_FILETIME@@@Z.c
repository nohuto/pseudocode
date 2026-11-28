/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18008FE10
 * Callers:
 *     _lambda_77971a3d215c58cccf46ba4e718f95a1_::operator() @ 0x18008D770 (_lambda_77971a3d215c58cccf46ba4e718f95a1_--operator().c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18000A494 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180023F9C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180027F14 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegCreateKeyExW @ 0x18002ED00 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180036880 (RegSetValueExW.c)
 *     FreeEnvironmentStringsW @ 0x18006F390 (FreeEnvironmentStringsW.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DA800 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::WriteSetting(
        __int64 a1,
        char *a2,
        int a3,
        const void *a4,
        unsigned int a5,
        _QWORD *a6)
{
  DWORD v9; // r15d
  unsigned __int16 **v10; // rbx
  unsigned __int16 **v11; // rax
  int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // r9
  __int64 v15; // rdx
  size_t v16; // rdi
  DWORD v17; // esi
  BYTE *Heap; // rax
  BYTE *v19; // rbx
  const WCHAR *v20; // rdi
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  signed int v23; // edi
  unsigned int v24; // r14d
  int v25; // eax
  HKEY v26; // rcx
  LSTATUS v27; // eax
  unsigned int v29; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  LPCWSTR lpValueName; // [rsp+60h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-18h] BYREF
  BYTE *lpData; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  DWORD v35; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v36; // [rsp+C0h] [rbp+40h] BYREF

  if ( (unsigned int)(a3 - 1) > 0x25 )
    v9 = 100000000;
  else
    v9 = dword_1801DA8B4[2 * a3];
  lpSubKey = 0LL;
  lpValueName = 0LL;
  v29 = 0;
  v36 = 0;
  v35 = 0;
  v10 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpValueName);
  v11 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpSubKey);
  v12 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          *(_DWORD *)(a1 + 8),
          v11,
          &v29,
          &v35,
          v10,
          &v36);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = (unsigned int)v12;
    v15 = 499LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14);
    goto LABEL_35;
  }
  v16 = a5;
  v17 = a5 + 8;
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a5 + 8);
  lpData = Heap;
  v19 = Heap;
  if ( !Heap )
  {
    v13 = -2147024882;
    v15 = 504LL;
    v14 = 2147942414LL;
    goto LABEL_6;
  }
  memcpy_0(Heap, a4, v16);
  if ( a6 )
  {
    *(_QWORD *)&v19[v16] = *a6;
  }
  else
  {
    *(_QWORD *)&v19[v16] = MEMORY[0x7FFE0014];
    v19 = lpData;
  }
  hKey = 0LL;
  v20 = lpSubKey;
  if ( !lpSubKey || *lpSubKey == 19456 )
  {
    v26 = *(HKEY *)a1;
  }
  else
  {
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
    Key = RegCreateKeyExW(*(HKEY *)a1, v20, 0, 0LL, 0, 2u, 0LL, phkResult, 0LL);
    v23 = Key;
    if ( Key > 0 )
      v23 = (unsigned __int16)Key | 0x80070000;
    if ( v23 < 0 )
    {
      if ( v23 != -2147024735 )
        Logging::LogWriteSettingError(v23);
      v24 = 533;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x215,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v23);
      v25 = -2147009091;
LABEL_28:
      v13 = -2147020584;
      if ( v23 != -2147024894 )
        v13 = v25;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v13);
      goto LABEL_32;
    }
    v26 = hKey;
  }
  v27 = RegSetValueExW(v26, lpValueName, 0, v9, v19, v17);
  v23 = v27;
  if ( v27 > 0 )
    v23 = (unsigned __int16)v27 | 0x80070000;
  if ( v23 < 0 )
  {
    if ( v23 != -2147024735 )
      Logging::LogWriteSettingError(v23);
    v24 = 549;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x225,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v23);
    v25 = -2147009088;
    goto LABEL_28;
  }
  v13 = 0;
LABEL_32:
  if ( hKey )
    RegCloseKey(hKey);
  FreeEnvironmentStringsW((LPWCH)v19);
LABEL_35:
  if ( lpValueName )
    FreeEnvironmentStringsW((LPWCH)lpValueName);
  if ( lpSubKey )
    FreeEnvironmentStringsW((LPWCH)lpSubKey);
  return v13;
}
