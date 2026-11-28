/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18006EA3C
 * Callers:
 *     _lambda_be20ccb14bbec42b2c808302b88d28cc_::operator() @ 0x18006E998 (_lambda_be20ccb14bbec42b2c808302b88d28cc_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18002C9E0 (RegSetValueExW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180031328 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003136C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DAA9C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::WriteSetting(__int64 a1, char *a2, int a3, const void *a4, size_t Size, _QWORD *a6)
{
  DWORD v9; // r14d
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdi
  DWORD cbData; // r15d
  PVOID Heap; // rax
  const BYTE *lpData; // rbx
  const WCHAR *v16; // rdi
  HKEY v17; // rcx
  LSTATUS v18; // eax
  signed int v19; // ebx
  int v21; // eax
  signed int v22; // esi
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rdx
  unsigned int v26; // [rsp+50h] [rbp-30h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-28h] BYREF
  PVOID v28; // [rsp+60h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v32; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v33; // [rsp+D0h] [rbp+50h] BYREF

  if ( (unsigned int)(a3 - 1) > 0x25 )
    v9 = 100000000;
  else
    v9 = dword_1801D5814[2 * a3];
  v28 = 0LL;
  lpValueName = 0LL;
  v26 = 0;
  v33 = 0;
  v32 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v28,
    0LL);
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          *(_DWORD *)(a1 + 8),
          (unsigned __int16 **)&v28,
          &v26,
          &v32,
          (unsigned __int16 **)&lpValueName,
          &v33);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (unsigned int)Size;
    cbData = Size + 8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(Size + 8));
    P = Heap;
    lpData = (const BYTE *)Heap;
    if ( !Heap )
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
    memcpy_0(Heap, a4, (unsigned int)v12);
    if ( a6 )
    {
      *(_QWORD *)&lpData[v12] = *a6;
    }
    else
    {
      *(_QWORD *)&lpData[v12] = MEMORY[0x7FFE0014];
      lpData = (const BYTE *)P;
    }
    v16 = (const WCHAR *)v28;
    hKey = 0LL;
    if ( !v28 || *(_WORD *)v28 == 19456 )
    {
      v17 = *(HKEY *)a1;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v21 = RegCreateKeyExInternalW(*(_QWORD *)a1, v16, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL, 0LL);
      v22 = v21;
      if ( v21 > 0 )
        v22 = (unsigned __int16)v21 | 0x80070000;
      if ( v22 < 0 )
      {
        if ( v22 != -2147024735 )
          Logging::LogWriteSettingError(v22);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x215,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v22);
        v23 = -2147009091;
        v24 = v22 == -2147024894;
        v25 = 533LL;
        goto LABEL_36;
      }
      v17 = hKey;
    }
    v18 = RegSetValueExW(v17, lpValueName, 0, v9, lpData, cbData);
    v19 = v18;
    if ( v18 > 0 )
      v19 = (unsigned __int16)v18 | 0x80070000;
    if ( v19 >= 0 )
    {
      v11 = 0;
LABEL_13:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_15;
    }
    if ( v19 != -2147024735 )
      Logging::LogWriteSettingError(v19);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x225,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v19);
    v23 = -2147009088;
    v24 = v19 == -2147024894;
    v25 = 549LL;
LABEL_36:
    v11 = -2147020584;
    if ( !v24 )
      v11 = v23;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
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
  if ( v28 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
  return v11;
}
