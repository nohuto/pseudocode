/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180017F8C
 * Callers:
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180017944 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180017D1C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180044CF8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180071D88 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18007B508 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800E59A8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180010168 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180018160 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800181A8 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180018358 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     FreeEnvironmentStringsW @ 0x180070460 (FreeEnvironmentStringsW.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800E1A00 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E5D14 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  int v9; // eax
  int v10; // r11d
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rax
  const unsigned __int16 *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r13
  char *Heap; // rax
  WCHAR *v18; // rbx
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // r15
  unsigned __int16 *v22; // rdi
  unsigned int Depth; // esi
  unsigned __int16 *v24; // rax
  unsigned __int16 **v25; // rcx
  unsigned int *v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int16 *v30; // rax
  WCHAR *v31; // rbx
  int v32; // eax
  int v33; // [rsp+20h] [rbp-40h]
  int v34; // [rsp+38h] [rbp-28h]
  int v35; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v36; // [rsp+40h] [rbp-20h] BYREF
  char *v37; // [rsp+48h] [rbp-18h]
  unsigned __int64 v38; // [rsp+50h] [rbp-10h] BYREF
  LPWCH penv; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v41; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 **v42; // [rsp+B0h] [rbp+50h]
  unsigned int *v43; // [rsp+B8h] [rbp+58h]

  v43 = a4;
  v42 = a3;
  v38 = 0LL;
  v36 = 0LL;
  v41 = 0;
  if ( !a1 || !a3 || !a4 || !a5 || !a6 || !a7 )
  {
    Depth = -2147024809;
    v28 = 123LL;
    goto LABEL_44;
  }
  if ( !*a1 )
  {
    Depth = -2147024735;
    v28 = 125LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)Depth,
      v33);
    return Depth;
  }
  v9 = RtlStringCchLengthW(a1, 0x2200uLL, &v38);
  if ( v9 < 0 )
    return (unsigned int)wil::details::in1diag3::Return_NtStatusMsg(
                           retaddr,
                           (void *)0x87,
                           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                           (const char *)(unsigned int)v9,
                           (int)"RtlStringCchLengthW %ws %u %u",
                           (const char *)a1,
                           a2,
                           v10);
  v11 = 0LL;
  v12 = 0LL;
  v13 = v38;
  if ( v38 )
  {
    v14 = &a1[v38 - 1];
    while ( 1 )
    {
      v15 = v13 - 1;
      if ( *v14 == 92 )
        break;
      --v14;
      --v13;
      if ( !v15 )
        goto LABEL_13;
    }
    v11 = v13;
    v12 = v13 - 1;
  }
LABEL_13:
  v16 = v38 - v11;
  if ( v38 == v11 )
  {
    v34 = v10;
    Depth = -2147024735;
    v29 = 153LL;
LABEL_30:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)Depth,
      (int)"Path %ws depth %u len %u",
      (const char *)a1,
      a2,
      v34);
    return Depth;
  }
  if ( v16 >= 0xFF )
  {
    v34 = v38;
    Depth = -2147009079;
    v29 = 157LL;
    goto LABEL_30;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v16 + 2);
  v37 = Heap;
  v18 = (WCHAR *)Heap;
  if ( !Heap )
  {
    Depth = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (int)"settingNameLocal %ws depth %u len %u",
      (const char *)a1,
      a2,
      v16);
LABEL_33:
    v22 = v36;
    goto LABEL_20;
  }
  v19 = RtlStringCchCopyW(Heap, v16 + 1, (char *)&a1[v11]);
  if ( v19 < 0 )
  {
    Depth = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0xA7,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              (const char *)(unsigned int)v19,
              (int)"RtlStringCchCopyW %ws depth %u startIndex %u",
              (const char *)a1,
              a2,
              v11);
    goto LABEL_33;
  }
  v20 = -(__int64)v11;
  v21 = (v12 + 1) & -(__int64)(v20 != 0);
  if ( !v21 )
  {
LABEL_18:
    v22 = v36;
    Depth = SettingValidator::ValidateContainerPathAndGetDepth(a2, v36, &v41);
    if ( (Depth & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xC1,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)Depth,
        (int)"ValidateContainerPathAndGetDepth %ws depth %u len %u",
        (const char *)a1,
        a2,
        v21);
    }
    else
    {
      v24 = v18;
      v18 = 0LL;
      *a6 = v24;
      v25 = v42;
      *a7 = v16;
      *v25 = v22;
      v22 = 0LL;
      v26 = a5;
      *v43 = v21;
      Depth = 0;
      *v26 = v41;
    }
    goto LABEL_20;
  }
  v30 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v21 + 2);
  v31 = v30;
  if ( v30 )
  {
    v32 = RtlStringCchCopyNW(v30, v21 + 1, a1, (v12 + 1) & -(__int64)(v20 != 0));
    if ( v32 >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v36,
        v31);
      penv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &penv,
        0LL);
      if ( penv )
        FreeEnvironmentStringsW(penv);
      v18 = (WCHAR *)v37;
      goto LABEL_18;
    }
    Depth = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0xBA,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              (const char *)(unsigned int)v32,
              (int)"RtlStringCchCopyNW %ws depth %u len %u",
              (const char *)a1,
              a2,
              v20 != 0 ? v12 + 1 : 0);
    FreeEnvironmentStringsW(v31);
  }
  else
  {
    v35 = v20 != 0 ? v12 + 1 : 0;
    Depth = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xB6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap %ws depth %u len %u",
      (const char *)a1,
      a2,
      v35);
  }
  v22 = v36;
  v18 = (WCHAR *)v37;
LABEL_20:
  if ( v18 )
    FreeEnvironmentStringsW(v18);
  if ( v22 )
    FreeEnvironmentStringsW(v22);
  return Depth;
}
