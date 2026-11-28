/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1801D8140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18000E3B4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A9530 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801DA1F8 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801DADB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DAE60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensio.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x1801DB2B0 (--0CExtensionList@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExtensionList *v5; // rax
  int v6; // edi
  CExtensionList *v7; // rsi
  struct IExtensionListItem **v8; // r14
  struct IExtensionListItem **v9; // rbx
  struct IExtensionListItem *v10; // rcx
  int AppIdForExtensionListItem; // eax
  __int64 v12; // rcx
  void *v13; // r15
  struct IExtensionListItem *v14; // rbx
  __int64 v15; // rdx
  struct IExtensionListItem *v16; // rcx
  struct IExtensionListItem **v17; // rdx
  void *v18; // rcx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  __int64 v22; // rcx
  int Interface; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  LPVOID v26; // [rsp+20h] [rbp-30h] BYREF
  struct IExtensionListItem *v27; // [rsp+28h] [rbp-28h] BYREF
  struct IExtensionListItem **v28; // [rsp+30h] [rbp-20h]
  LPVOID pv[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  CExtensionList *v33; // [rsp+A8h] [rbp+58h]

  *a3 = 0LL;
  v33 = 0LL;
  v5 = (CExtensionList *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
  {
    v6 = -2147024882;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x381,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v6);
    if ( v33 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v33);
    v20 = *(_QWORD *)(a2 + 112);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
    return (unsigned int)v6;
  }
  v7 = CExtensionList::CExtensionList(v5);
  v8 = *(struct IExtensionListItem ***)(a1 + 32);
  v9 = &v8[*(_QWORD *)(a1 + 40)];
  v28 = v9;
  while ( v8 != v9 )
  {
    v10 = *v8;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    pv[0] = 0LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v10, (unsigned __int16 **)pv);
    v6 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x520,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      v18 = pv[0];
      if ( !pv[0] )
        goto LABEL_28;
      goto LABEL_26;
    }
    v12 = *(_QWORD *)(a2 + 112);
    v13 = pv[0];
    v26 = pv[0];
    if ( !v12 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, &v26) )
    {
      v14 = *v8;
      v27 = v14;
      if ( v14 )
        (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v14 + 8LL))(v14);
      v15 = *((_QWORD *)v7 + 5);
      v6 = 0;
      if ( v15 == *((_QWORD *)v7 + 7) )
        v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
               (__int64)v7 + 32,
               v15 + 1);
      v16 = v14;
      if ( v6 >= 0 )
      {
        v17 = (struct IExtensionListItem **)(*((_QWORD *)v7 + 4) + 8 * (*((_QWORD *)v7 + 5))++);
        v16 = v14;
        if ( v17 )
        {
          *v17 = 0LL;
          if ( v17 != &v27 )
          {
            *v17 = v14;
            v16 = 0LL;
          }
        }
      }
      if ( v16 )
        (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x523,
          (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
          (const char *)(unsigned int)v6);
        if ( !v13 )
          goto LABEL_28;
        v18 = v13;
LABEL_26:
        CoTaskMemFree(v18);
        goto LABEL_28;
      }
      v9 = v28;
    }
    if ( v13 )
      CoTaskMemFree(v13);
    ++v8;
  }
  v6 = 0;
LABEL_28:
  if ( v6 >= 0 )
  {
    if ( v7 )
    {
      do
        v19 = *((_DWORD *)v7 + 7);
      while ( v19 != 0x7FFFFFFF && v19 != _InterlockedCompareExchange((volatile signed __int32 *)v7 + 7, v19 + 1, v19) );
    }
    v33 = v7;
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v7);
    v6 = 0;
  }
  else if ( v7 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v7);
  }
  if ( v6 < 0 )
    goto LABEL_39;
  v22 = *((_QWORD *)v33 + 8);
  if ( v22 )
  {
    *((_QWORD *)v33 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::QueryInterface(
                a1,
                &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
                (char *)v33 + 64);
  if ( Interface < 0 )
  {
    v24 = 898LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)Interface);
    goto LABEL_51;
  }
  Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::QueryInterface(
                v33,
                &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                a3);
  if ( Interface < 0 )
  {
    v24 = 899LL;
    goto LABEL_50;
  }
LABEL_51:
  if ( v33 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v33);
  v25 = *(_QWORD *)(a2 + 112);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
  return (unsigned int)Interface;
}
