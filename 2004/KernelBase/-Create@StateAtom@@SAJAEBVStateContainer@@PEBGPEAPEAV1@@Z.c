/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800452A8
 * Callers:
 *     OpenStateAtom @ 0x180045240 (OpenStateAtom.c)
 * Callees:
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180016190 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18001807C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180018250 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800184A0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegGetValueW @ 0x18002E350 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800450A8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     FreeEnvironmentStringsW @ 0x180070A20 (FreeEnvironmentStringsW.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x180074DFC (--_GStateAtom@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, const unsigned __int16 *a2, _RTL_SRWLOCK **a3)
{
  unsigned int v5; // eax
  WCHAR *v6; // rbx
  WCHAR *v7; // rdi
  HKEY v8; // rcx
  int ValueW; // eax
  int v10; // eax
  int v11; // esi
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v13; // r14
  _RTL_SRWLOCK *v14; // rsi
  PVOID pvData; // rax
  int v16; // eax
  DWORD v17; // esi
  int v18; // eax
  int v19; // r13d
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // r14d
  const char *v24; // rax
  __int64 v25; // rdx
  LPDWORD pcbData; // [rsp+30h] [rbp-50h]
  __int64 v27; // [rsp+40h] [rbp-40h]
  DWORD v28; // [rsp+40h] [rbp-40h]
  DWORD pdwType; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v31; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v35; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  DWORD v38; // [rsp+D8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  lpValue = 0LL;
  lpSubKey = 0LL;
  v32 = 0;
  v30 = 0;
  v31 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)&lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)&lpSubKey,
    0LL);
  v5 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)a1 + 2),
         (unsigned __int16 **)&lpSubKey,
         &v32,
         &v31,
         (unsigned __int16 **)&lpValue,
         &v30);
  v6 = (WCHAR *)lpValue;
  v7 = (WCHAR *)lpSubKey;
  if ( v5 )
  {
    LODWORD(pcbData) = *((_DWORD *)a1 + 2);
    v22 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x3F,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)v5,
            (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            (const char *)a2,
            pcbData);
  }
  else
  {
    v8 = *(HKEY *)a1;
    pdwType = 0;
    v38 = 0;
    ValueW = RegGetValueW(v8, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &v38);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v10 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x46,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)ValueW,
            (__int64)"RegGetValueW %ws key %ws name %ws",
            (const char *)a2,
            v7,
            v6);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        71LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v10);
      v22 = -2147009085;
      if ( v11 == -2147024894 )
        v22 = -2147020584;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)v22);
      goto LABEL_18;
    }
    if ( pdwType - 100000001 > 0x24 )
    {
      v28 = pdwType;
      v24 = "IsRegValueTypeInRange %ws %ws %ws %u";
      v25 = 75LL;
      v22 = -2147024883;
    }
    else
    {
      if ( pdwType == 100000013 )
      {
        Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
        v13 = Heap;
        if ( Heap )
        {
          Heap->Ptr = 0LL;
          LODWORD(Heap[1].Ptr) = 0;
          Heap[2].Ptr = 0LL;
          RtlInitializeSRWLock(Heap + 3);
        }
        else
        {
          v13 = 0LL;
        }
        v35 = v13;
        v14 = v13;
        if ( v13 )
        {
          pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
          v13[2].Ptr = pvData;
          if ( pvData )
          {
            v6 = (WCHAR *)lpValue;
            v7 = (WCHAR *)lpSubKey;
            v16 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &v38);
            if ( v16 > 0 )
              v16 = (unsigned __int16)v16 | 0x80070000;
            v17 = v38;
            v18 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x59,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                    (const char *)(unsigned int)v16,
                    (__int64)"RegGetValueW %ws %ws %ws %u",
                    (const char *)a2,
                    v7,
                    v6,
                    v38);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                90LL,
                (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)(unsigned int)v18);
              v22 = -2147009085;
              if ( v19 == -2147024894 )
                v22 = -2147020584;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5A,
                (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)v22);
              v14 = v35;
            }
            else
            {
              HIDWORD(v13->Ptr) = v17 - 8;
              LODWORD(v13->Ptr) = v17 - 8;
              LODWORD(v13[1].Ptr) = v17;
              v20 = StateAtom::ValidateSettingNodes(v13);
              LODWORD(v27) = v17;
              wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x63,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)v20,
                (__int64)"ValidateSettingNodes %ws key %ws name %ws size %u",
                (const char *)a2,
                v7,
                v6,
                v27);
              v14 = 0LL;
              *a3 = v13;
              v22 = 0;
            }
            goto LABEL_16;
          }
          v22 = -2147024882;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x55,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x8007000ELL,
            (__int64)"RtlAllocateHeap %ws",
            (const char *)a2);
          v14 = v35;
        }
        else
        {
          v22 = -2147024882;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x52,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x8007000ELL,
            (__int64)"new %ws",
            (const char *)a2);
        }
        v6 = (WCHAR *)lpValue;
        v7 = (WCHAR *)lpSubKey;
LABEL_16:
        if ( v14 )
          StateAtom::`scalar deleting destructor'(v14, v21);
        goto LABEL_18;
      }
      v28 = pdwType;
      v24 = "Path %ws key %ws name %ws type %u";
      v25 = 79LL;
      v22 = -2147023267;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v25,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v22,
      (__int64)v24,
      (const char *)a2,
      v7,
      v6,
      v28);
  }
LABEL_18:
  if ( v7 )
    FreeEnvironmentStringsW(v7);
  if ( v6 )
    FreeEnvironmentStringsW(v6);
  return v22;
}
