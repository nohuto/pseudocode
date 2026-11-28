/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18000BBC8
 * Callers:
 *     OpenStateAtom @ 0x18000BB60 (OpenStateAtom.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180016540 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x1800185F0 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800196F4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800198C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     FreeEnvironmentStringsW @ 0x180076940 (FreeEnvironmentStringsW.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x18007B94C (--_GStateAtom@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, char *a2, struct StateAtom **a3)
{
  unsigned int v5; // eax
  WCHAR *v6; // rbx
  WCHAR *v7; // rsi
  HKEY v8; // rcx
  int ValueW; // eax
  int v10; // eax
  int v11; // edi
  PVOID Heap; // rax
  _DWORD *v13; // r14
  void *v14; // rdi
  PVOID pvData; // rax
  int v16; // eax
  DWORD v17; // r13d
  int v18; // eax
  int v19; // edi
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // r14d
  int v24; // eax
  const char *v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  int pdwType; // [rsp+20h] [rbp-60h]
  int pdwTypea; // [rsp+20h] [rbp-60h]
  int pdwTypeb; // [rsp+20h] [rbp-60h]
  LPDWORD pcbData; // [rsp+30h] [rbp-50h]
  __int64 v32; // [rsp+40h] [rbp-40h]
  DWORD v33; // [rsp+40h] [rbp-40h]
  DWORD v34; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v36; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-18h] BYREF
  void *v40; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  DWORD v43; // [rsp+D8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      pdwType);
    return 2147942487LL;
  }
  lpValue = 0LL;
  lpSubKey = 0LL;
  v37 = 0;
  v35 = 0;
  v36 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v5 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)a1 + 2),
         (unsigned __int16 **)&lpSubKey,
         &v37,
         &v36,
         (unsigned __int16 **)&lpValue,
         &v35);
  v6 = (WCHAR *)lpValue;
  v7 = (WCHAR *)lpSubKey;
  if ( v5 )
  {
    LODWORD(pcbData) = *((_DWORD *)a1 + 2);
    v22 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x3F,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)v5,
            (unsigned int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            a2,
            pcbData);
  }
  else
  {
    v8 = *(HKEY *)a1;
    v34 = 0;
    v43 = 0;
    ValueW = RegGetValueW(v8, lpSubKey, lpValue, 0xFFFFu, &v34, 0LL, &v43);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v10 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x46,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)ValueW,
            (__int64)"RegGetValueW %ws key %ws name %ws",
            a2,
            v7,
            v6);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x47,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v10);
      v24 = CommonHelper::ConvertToStateError(v11, -2147009085);
      v22 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v24,
          pdwTypea);
      goto LABEL_18;
    }
    if ( v34 - 100000001 > 0x24 )
    {
      v33 = v34;
      v25 = "IsRegValueTypeInRange %ws %ws %ws %u";
      v26 = 75LL;
      v22 = -2147024883;
    }
    else
    {
      if ( v34 == 100000013 )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
        v13 = Heap;
        if ( Heap )
        {
          *(_QWORD *)Heap = 0LL;
          *((_DWORD *)Heap + 2) = 0;
          *((_QWORD *)Heap + 2) = 0LL;
          RtlInitializeSRWLock((PRTL_SRWLOCK)Heap + 3);
        }
        else
        {
          v13 = 0LL;
        }
        v40 = v13;
        v14 = v13;
        if ( v13 )
        {
          pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
          *((_QWORD *)v13 + 2) = pvData;
          if ( pvData )
          {
            v6 = (WCHAR *)lpValue;
            v7 = (WCHAR *)lpSubKey;
            v16 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &v34, pvData, &v43);
            if ( v16 > 0 )
              v16 = (unsigned __int16)v16 | 0x80070000;
            v17 = v43;
            v18 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x59,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                    (const char *)(unsigned int)v16,
                    (__int64)"RegGetValueW %ws %ws %ws %u",
                    a2,
                    v7,
                    v6,
                    v43);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5A,
                (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)(unsigned int)v18);
              v27 = CommonHelper::ConvertToStateError(v19, -2147009085);
              v22 = v27;
              if ( v27 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x5A,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                  (const char *)(unsigned int)v27,
                  pdwTypeb);
              v14 = v40;
            }
            else
            {
              v13[1] = v17 - 8;
              *v13 = v17 - 8;
              v13[2] = v17;
              v20 = StateAtom::ValidateSettingNodes((StateAtom *)v13);
              LODWORD(v32) = v17;
              wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x63,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)v20,
                (__int64)"ValidateSettingNodes %ws key %ws name %ws size %u",
                a2,
                v7,
                v6,
                v32);
              v14 = 0LL;
              *a3 = (struct StateAtom *)v13;
              v22 = 0;
            }
            goto LABEL_16;
          }
          v22 = -2147024882;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x55,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x8007000ELL,
            (int)"RtlAllocateHeap %ws",
            a2);
          v14 = v40;
        }
        else
        {
          v22 = -2147024882;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x52,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x8007000ELL,
            (int)"new %ws",
            a2);
        }
        v6 = (WCHAR *)lpValue;
        v7 = (WCHAR *)lpSubKey;
LABEL_16:
        if ( v14 )
          StateAtom::`scalar deleting destructor'(v14, v21);
        goto LABEL_18;
      }
      v33 = v34;
      v25 = "Path %ws key %ws name %ws type %u";
      v26 = 79LL;
      v22 = -2147023267;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v26,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v22,
      (int)v25,
      a2,
      v7,
      v6,
      v33);
  }
LABEL_18:
  if ( v7 )
    FreeEnvironmentStringsW(v7);
  if ( v6 )
    FreeEnvironmentStringsW(v6);
  return v22;
}
