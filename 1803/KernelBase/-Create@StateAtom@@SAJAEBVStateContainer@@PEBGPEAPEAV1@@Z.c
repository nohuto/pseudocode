/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18002A72C
 * Callers:
 *     OpenStateAtom @ 0x18002A1E0 (OpenStateAtom.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18002A948 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18002BB0C (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002C620 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800A11C4 (--_GStateAtom@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, const unsigned __int16 *a2, DWORD **a3)
{
  PVOID Heap; // rax
  DWORD *v7; // rdi
  unsigned int v8; // eax
  LPCWSTR v9; // rbx
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  signed int v12; // esi
  PVOID pvData; // rax
  LSTATUS v14; // eax
  DWORD v15; // ecx
  DWORD v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // edi
  unsigned int v20; // r14d
  __int64 v21; // rdx
  unsigned int pdwType; // [rsp+20h] [rbp-50h]
  unsigned int v23; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v25; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD pcbData; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v31; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v7 = (DWORD *)Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_QWORD *)Heap + 2) = 0LL;
    RtlInitializeSRWLock((PRTL_SRWLOCK)Heap + 3);
  }
  else
  {
    v7 = 0LL;
  }
  P = v7;
  if ( v7 )
  {
    lpValue = 0LL;
    lpSubKey = 0LL;
    v25 = 0;
    v23 = 0;
    v24 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &lpValue,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &lpSubKey,
      0LL);
    v8 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
           a2,
           *((_DWORD *)a1 + 2),
           (unsigned __int16 **)&lpSubKey,
           &v25,
           &v24,
           (unsigned __int16 **)&lpValue,
           &v23);
    v9 = lpSubKey;
    if ( v8 )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x3F,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
              (const char *)v8,
              pdwType);
      goto LABEL_16;
    }
    v10 = *(HKEY *)a1;
    v31 = 0;
    pcbData = 0;
    ValueW = RegGetValueW(v10, lpSubKey, lpValue, 0xFFFFu, &v31, 0LL, &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 >= 0 )
    {
      if ( v31 - 100000001 > 0x24 )
      {
        v18 = -2147024883;
        v21 = 72LL;
      }
      else
      {
        if ( v31 == 100000013 )
        {
          pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
          *((_QWORD *)v7 + 2) = pvData;
          if ( !pvData )
          {
            v18 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4E,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
              (const char *)0x8007000ELL);
            v9 = lpSubKey;
            goto LABEL_16;
          }
          v9 = lpSubKey;
          v14 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &v31, pvData, &pcbData);
          v12 = v14;
          if ( v14 > 0 )
            v12 = (unsigned __int16)v14 | 0x80070000;
          if ( v12 >= 0 )
          {
            v15 = pcbData;
            v16 = pcbData - 8;
            v7[1] = pcbData - 8;
            *v7 = v16;
            v7[2] = v15;
            StateAtom::ValidateSettingNodes((StateAtom *)v7);
            *a3 = v7;
            v18 = 0;
            P = 0LL;
LABEL_16:
            if ( v9 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
            if ( lpValue )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
            goto LABEL_20;
          }
          v20 = 81;
          goto LABEL_32;
        }
        v18 = -2147023267;
        v21 = 75LL;
      }
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)v18);
      goto LABEL_16;
    }
    v20 = 69;
LABEL_32:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v12);
    v18 = -2147020584;
    v21 = v20;
    if ( v12 != -2147024894 )
      v18 = -2147009085;
    goto LABEL_34;
  }
  v18 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)0x8007000ELL);
LABEL_20:
  if ( P )
    StateAtom::`scalar deleting destructor'(P, v17);
  return v18;
}
