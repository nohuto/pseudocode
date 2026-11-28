/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002C620
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18002A72C (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002CCA8 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002CF08 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18002D0B8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18002D300 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C7FF0 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18002C854 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800C8294 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1800C8324 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@de.c)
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
  unsigned int *v8; // r15
  unsigned __int16 **v9; // r12
  unsigned int *v10; // r13
  const unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // rax
  const unsigned __int16 *v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // rbp
  unsigned __int16 *v20; // rbx
  unsigned __int64 v21; // rdx
  _WORD *v22; // rcx
  int v23; // r10d
  char *v24; // r9
  __int16 v25; // ax
  unsigned __int64 v26; // rsi
  int Depth; // eax
  unsigned int v28; // edi
  unsigned __int16 *v29; // rax
  unsigned __int16 **v30; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r9
  int v35; // eax
  unsigned int v36; // ebx
  PVOID v37; // [rsp+20h] [rbp-68h] BYREF
  PVOID P; // [rsp+28h] [rbp-60h] BYREF
  PVOID Heap; // [rsp+30h] [rbp-58h]
  __int64 v40; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v42; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v43; // [rsp+98h] [rbp+10h]
  unsigned __int16 **v44; // [rsp+A0h] [rbp+18h]
  unsigned int *v45; // [rsp+A8h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v43 = a2;
  v37 = 0LL;
  v40 = 0LL;
  v42 = 0;
  if ( a1 && a3 && a4 && (v8 = a5) != 0LL && (v9 = a6) != 0LL && (v10 = a7) != 0LL )
  {
    if ( *a1 )
    {
      v11 = a1;
      v12 = 8704LL;
      while ( *v11 )
      {
        ++v11;
        if ( !--v12 )
          return (unsigned int)wil::details::in1diag3::Return_NtStatus(
                                 retaddr,
                                 (void *)0x86,
                                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                                 (const char *)0xC000000DLL);
      }
      v13 = 0LL;
      v14 = 0LL;
      v15 = 8704 - v12;
      if ( 8704 != v12 )
      {
        v16 = 8704 - v12;
        v17 = &a1[v15 - 1];
        while ( 1 )
        {
          v18 = v16 - 1;
          if ( *v17 == 92 )
            break;
          --v17;
          --v16;
          if ( !v18 )
            goto LABEL_16;
        }
        v13 = v16;
        v14 = v16 - 1;
      }
LABEL_16:
      v19 = v15 - v13;
      if ( v19 )
      {
        if ( v19 < 0xFF )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v19 + 2);
          v20 = (unsigned __int16 *)Heap;
          if ( !Heap )
          {
            v28 = -2147024882;
            v33 = 157LL;
            v34 = 2147942414LL;
LABEL_52:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              (const char *)v34);
LABEL_53:
            if ( v20 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            goto LABEL_30;
          }
          v21 = v19 + 1;
          v22 = Heap;
          v23 = 0;
          v24 = (char *)a1 + 2 * v13 - (_QWORD)Heap;
          while ( 2147483646 - (v19 + 1) + v21 )
          {
            v25 = *(_WORD *)((char *)v22 + (_QWORD)v24);
            if ( !v25 )
              break;
            *v22++ = v25;
            if ( !--v21 )
              goto LABEL_38;
          }
          if ( v21 )
            goto LABEL_25;
LABEL_38:
          --v22;
          v23 = -2147483643;
LABEL_25:
          *v22 = 0;
          if ( v23 < 0 )
          {
            v28 = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x9F,
                    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                    (const char *)(unsigned int)v23);
            goto LABEL_53;
          }
          if ( v13 )
          {
            v26 = v14 + 1;
            if ( v26 )
            {
              P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v26 + 2);
              if ( P )
              {
                v35 = RtlStringCchCopyNW((unsigned __int16 *)P, v26 + 1, a1, v26);
                if ( v35 >= 0 )
                {
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::swap(
                    &v37,
                    &P);
                  if ( P )
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                  v20 = (unsigned __int16 *)Heap;
                  goto LABEL_28;
                }
                v28 = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0xAE,
                        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                        (const char *)(unsigned int)v35);
              }
              else
              {
                v28 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xAC,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                  (const char *)0x8007000ELL);
              }
              if ( P )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              v20 = (unsigned __int16 *)Heap;
              goto LABEL_53;
            }
          }
          else
          {
            LODWORD(v26) = v40;
          }
LABEL_28:
          Depth = SettingValidator::ValidateContainerPathAndGetDepth(v43, (const unsigned __int16 *)v37, &v42);
          v28 = Depth;
          if ( Depth >= 0 )
          {
            v29 = (unsigned __int16 *)v37;
            v28 = 0;
            v30 = v44;
            *v9 = v20;
            *v10 = v19;
            v37 = 0LL;
            *v30 = v29;
            *v45 = v26;
            *v8 = v42;
LABEL_30:
            if ( v37 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
            return v28;
          }
          v34 = (unsigned int)Depth;
          v33 = 179LL;
          goto LABEL_52;
        }
        v36 = -2147009079;
        v32 = 153LL;
      }
      else
      {
        v36 = -2147024735;
        v32 = 151LL;
      }
    }
    else
    {
      v36 = -2147024735;
      v32 = 125LL;
    }
  }
  else
  {
    v36 = -2147024809;
    v32 = 123LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v36);
  return v36;
}
