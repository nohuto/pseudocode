/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003136C
 * Callers:
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18000CD6C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18000DD80 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800310BC (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800663CC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18006EA3C (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DCC44 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180002F70 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180031328 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800315C4 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        char *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  unsigned int *v8; // r12
  unsigned __int16 **v9; // r13
  char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rax
  const unsigned __int16 *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rsi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v20; // rbx
  int v21; // eax
  unsigned __int64 v22; // r14
  int Depth; // eax
  unsigned int v24; // edi
  unsigned __int16 **v25; // rcx
  unsigned __int16 *v26; // rax
  PVOID v28; // rax
  void *v29; // rdi
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r9
  PVOID v34; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  unsigned int v37; // [rsp+80h] [rbp+48h] BYREF
  unsigned int v38; // [rsp+88h] [rbp+50h]
  unsigned __int16 **v39; // [rsp+90h] [rbp+58h]
  unsigned int *v40; // [rsp+98h] [rbp+60h]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  v34 = 0LL;
  v37 = 0;
  if ( !a1 || !a3 || !a4 || (v8 = a5) == 0LL || (v9 = a6) == 0LL || !a7 )
  {
    v24 = -2147024809;
    v31 = 123LL;
    goto LABEL_47;
  }
  if ( !*(_WORD *)a1 )
  {
    v24 = -2147024735;
    v31 = 125LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)v24,
      (int)v34);
    return v24;
  }
  v10 = a1;
  v11 = 8704LL;
  do
  {
    if ( !*(_WORD *)v10 )
      break;
    v10 += 2;
    --v11;
  }
  while ( v11 );
  if ( v11 )
    v12 = 8704 - v11;
  else
    v12 = 0LL;
  if ( !v11 )
    return (unsigned int)wil::details::in1diag3::Return_NtStatus(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                           (const char *)0xC000000DLL,
                           (int)v34);
  v13 = 0LL;
  v14 = 0LL;
  v15 = v12;
  if ( v12 )
  {
    v16 = (const unsigned __int16 *)&a1[2 * v12 - 2];
    while ( 1 )
    {
      v17 = v15 - 1;
      if ( *v16 == 92 )
        break;
      --v16;
      --v15;
      if ( !v17 )
        goto LABEL_18;
    }
    v13 = v15;
    v14 = v15 - 1;
  }
LABEL_18:
  v18 = v12 - v13;
  if ( !v18 )
  {
    v24 = -2147024735;
    v31 = 151LL;
    goto LABEL_47;
  }
  if ( v18 >= 0xFF )
  {
    v24 = -2147009079;
    v31 = 153LL;
    goto LABEL_47;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18 + 2);
  v20 = Heap;
  if ( !Heap )
  {
    v24 = -2147024882;
    v32 = 157LL;
    v33 = 2147942414LL;
    goto LABEL_45;
  }
  v21 = RtlStringCchCopyW(Heap, v18 + 1, (const unsigned __int16 *)&a1[2 * v13]);
  if ( v21 < 0 )
  {
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x9F,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)(unsigned int)v21,
            (int)v34);
    goto LABEL_25;
  }
  v22 = (v14 + 1) & -(__int64)(v13 != 0);
  if ( v22 )
  {
    v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v22 + 2);
    P = v28;
    v29 = v28;
    if ( v28 )
    {
      v30 = RtlStringCchCopyNW((char *)v28, v22 + 1, a1, v22);
      if ( v30 < 0 )
      {
        v24 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xAE,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                (const char *)(unsigned int)v30,
                (int)v34);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_25;
      }
      v34 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v34,
        v29);
      P = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &P,
        0LL);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      goto LABEL_23;
    }
    v24 = -2147024882;
    v32 = 172LL;
    v33 = 2147942414LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)v33,
      (int)v34);
    goto LABEL_25;
  }
LABEL_23:
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(v38, (const unsigned __int16 *)v34, &v37);
  v24 = Depth;
  if ( Depth < 0 )
  {
    v33 = (unsigned int)Depth;
    v32 = 179LL;
    goto LABEL_45;
  }
  v25 = v39;
  *v9 = v20;
  v20 = 0LL;
  *a7 = v18;
  v26 = (unsigned __int16 *)v34;
  v34 = 0LL;
  *v25 = v26;
  v24 = 0;
  *v40 = v22;
  *v8 = v37;
LABEL_25:
  if ( v20 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  if ( v34 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
  return v24;
}
