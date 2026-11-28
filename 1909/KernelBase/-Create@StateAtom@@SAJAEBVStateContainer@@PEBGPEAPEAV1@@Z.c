/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180026C00
 * Callers:
 *     _lambda_91f38e42e5813ee9f962422834186dbe_::operator() @ 0x18008E154 (_lambda_91f38e42e5813ee9f962422834186dbe_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180027A14 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180027C28 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800280F4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_ptr@VStateAtom@@U?$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC1B8 (--1-$unique_ptr@VStateAtom@@U-$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, const unsigned __int16 *a2, _RTL_SRWLOCK **a3)
{
  unsigned int v3; // ebx
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v8; // rdi
  unsigned int v9; // eax
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  signed int v12; // esi
  unsigned int v13; // edi
  __int64 v14; // rdx
  PVOID pvData; // rax
  LSTATUS v16; // eax
  DWORD v17; // ecx
  DWORD v18; // eax
  unsigned int pdwType; // [rsp+20h] [rbp-50h]
  unsigned int v21; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v23; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v26; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD pcbData; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v29; // [rsp+B8h] [rbp+48h] BYREF

  v3 = 0;
  if ( a3 )
  {
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
    v8 = Heap;
    if ( Heap )
    {
      Heap->Ptr = 0LL;
      LODWORD(Heap[1].Ptr) = 0;
      Heap[2].Ptr = 0LL;
      RtlInitializeSRWLock(Heap + 3);
    }
    else
    {
      v8 = 0LL;
    }
    v26 = v8;
    if ( !v8 )
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL);
LABEL_29:
      wistd::unique_ptr<StateAtom,wistd::default_delete<StateAtom>>::~unique_ptr<StateAtom,wistd::default_delete<StateAtom>>(&v26);
      return v3;
    }
    lpValue = 0LL;
    lpSubKey = 0LL;
    v23 = 0;
    v21 = 0;
    v22 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &lpValue,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &lpSubKey,
      0LL);
    v9 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
           a2,
           *((_DWORD *)a1 + 2),
           (unsigned __int16 **)&lpSubKey,
           &v23,
           &v22,
           (unsigned __int16 **)&lpValue,
           &v21);
    if ( v9 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3F,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
             (const char *)v9,
             pdwType);
LABEL_28:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpSubKey);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpValue);
      goto LABEL_29;
    }
    v10 = *(HKEY *)a1;
    v29 = 0;
    pcbData = 0;
    ValueW = RegGetValueW(v10, lpSubKey, lpValue, 0xFFFFu, &v29, 0LL, &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 < 0 )
    {
      v13 = 69;
LABEL_24:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v13,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v12);
      v3 = -2147020584;
      v14 = v13;
      if ( v12 != -2147024894 )
        v3 = -2147009085;
      goto LABEL_26;
    }
    if ( v29 - 100000001 <= 0x24 )
    {
      if ( v29 == 100000013 )
      {
        pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
        v8[2].Ptr = pvData;
        if ( pvData )
        {
          v16 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &v29, pvData, &pcbData);
          v12 = v16;
          if ( v16 > 0 )
            v12 = (unsigned __int16)v16 | 0x80070000;
          if ( v12 >= 0 )
          {
            v17 = pcbData;
            v18 = pcbData - 8;
            HIDWORD(v8->Ptr) = pcbData - 8;
            LODWORD(v8->Ptr) = v18;
            LODWORD(v8[1].Ptr) = v17;
            StateAtom::ValidateSettingNodes((StateAtom *)v8);
            v26 = 0LL;
            *a3 = v8;
            goto LABEL_28;
          }
          v13 = 81;
          goto LABEL_24;
        }
        v3 = -2147024882;
        v14 = 78LL;
      }
      else
      {
        v3 = -2147023267;
        v14 = 75LL;
      }
    }
    else
    {
      v3 = -2147024883;
      v14 = 72LL;
    }
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v3);
    goto LABEL_28;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)0x80070057LL);
  return v3;
}
