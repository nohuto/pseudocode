/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801D97DC
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180208EE0 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D1B48 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1801D96B4 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        void **a7)
{
  void **v7; // r13
  int Instance; // ebx
  struct ICondition **v12; // rsi
  unsigned __int64 v13; // rdi
  struct IConditionFactory2 *v14; // rbx
  unsigned int v15; // r14d
  int v16; // eax
  __int64 v17; // rcx
  struct IConditionFactory2 *v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  struct IConditionFactory2 *v21; // rbx
  __int64 v22; // rcx
  unsigned __int64 v23; // r14
  struct ICondition **v24; // r15
  struct IConditionFactory2 *v25; // rbx
  __int64 *v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // r12d
  __int64 v30; // rax
  struct ICondition *v31; // rcx
  __int64 v32; // rax
  struct IConditionFactory2 *v33; // rcx
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IConditionFactory2 *v36; // [rsp+78h] [rbp-51h] BYREF
  __int64 v37; // [rsp+80h] [rbp-49h] BYREF
  __int16 v38; // [rsp+88h] [rbp-41h] BYREF
  __int64 v39; // [rsp+90h] [rbp-39h]
  struct ICondition **v40; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v41; // [rsp+A8h] [rbp-21h]
  __int64 v42; // [rsp+B0h] [rbp-19h]
  __int64 v43; // [rsp+B8h] [rbp-11h]
  LPVOID pv; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v45[2]; // [rsp+C8h] [rbp-1h]
  __int64 v46; // [rsp+D0h] [rbp+7h]
  __int64 v47; // [rsp+D8h] [rbp+Fh]

  v7 = a7;
  v36 = 0LL;
  *a7 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v36);
  if ( Instance < 0 )
    goto LABEL_49;
  v40 = 0LL;
  v12 = 0LL;
  v41 = 0LL;
  v13 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( a1 )
  {
    v14 = v36;
    v38 = 11;
    v37 = 0LL;
    LOWORD(v39) = (a1 != 1) - 1;
    IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v37);
    v15 = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v14->lpVtbl->CreateLeaf)(
                 v14,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v38);
    if ( Instance >= 0 )
    {
      v16 = _AddConditionToArray((__int64)&v40, v37);
      v13 = v41;
      Instance = v16;
      v12 = v40;
    }
    v17 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    v15 = 0;
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( a3 == 1 )
  {
    v18 = v36;
    v38 = 5;
    v39 = 0LL;
    v37 = 0LL;
    IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v37);
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v18->lpVtbl->CreateLeaf)(
                 v18,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v38);
    if ( Instance >= 0 )
    {
      v19 = _AddConditionToArray((__int64)&v40, v37);
      v13 = v41;
      Instance = v19;
      v12 = v40;
    }
    v20 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( *(_DWORD *)(a4 + 16)
    || *(_QWORD *)a4 != *(_QWORD *)&PKEY_Null.fmtid.Data1
    || *(_QWORD *)(a4 + 8) != *(_QWORD *)PKEY_Null.fmtid.Data4 )
  {
    if ( a5 && a6 )
    {
      pv = 0LL;
      *(_QWORD *)v45 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      do
      {
        if ( v15 >= a6 )
          break;
        v37 = 0LL;
        v21 = v36;
        v38 = 31;
        v39 = *(_QWORD *)(a5 + 8LL * v15);
        IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v37);
        ppv = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, __int16 *))v21->lpVtbl->CreateLeaf)(
                     v21,
                     a4,
                     1LL,
                     &v38);
        if ( Instance >= 0 )
          Instance = _AddConditionToArray((__int64)&pv, v37);
        v22 = v37;
        if ( v37 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        ++v15;
      }
      while ( Instance >= 0 );
      v23 = *(_QWORD *)v45;
      v24 = (struct ICondition **)pv;
      v13 = v41;
      v12 = v40;
      if ( Instance >= 0 && *(_QWORD *)v45 )
      {
        v37 = 0LL;
        v25 = v36;
        v26 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v37);
        Instance = SHCombineMultipleConditionsEx(
                     (const struct _GUID *)1,
                     v24,
                     v23,
                     v25,
                     (const struct _GUID *)ppv,
                     (void **)v26);
        if ( Instance >= 0 )
        {
          v27 = _AddConditionToArray((__int64)&v40, v37);
          v13 = v41;
          Instance = v27;
          v12 = v40;
        }
        v28 = v37;
        if ( v37 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      v29 = 0;
      if ( v23 )
      {
        v30 = 0LL;
        do
        {
          ((void (__fastcall *)(struct ICondition *))v24[v30]->lpVtbl->Release)(v24[v30]);
          v30 = ++v29;
        }
        while ( v29 < v23 );
      }
      v15 = 0;
      if ( v24 )
        CoTaskMemFree(v24);
    }
    v7 = a7;
  }
  if ( Instance < 0 )
  {
LABEL_44:
    if ( !v13 )
      goto LABEL_47;
    goto LABEL_45;
  }
  if ( !v13 )
    goto LABEL_47;
  if ( v13 != 1 )
  {
    Instance = SHCombineMultipleConditionsEx(0LL, v12, v13, v36, (const struct _GUID *)ppv, v7);
    goto LABEL_44;
  }
  v31 = *v12;
  *v7 = *v12;
  ((void (__fastcall *)(struct ICondition *))v31->lpVtbl->AddRef)(v31);
LABEL_45:
  v32 = 0LL;
  do
  {
    ((void (__fastcall *)(struct ICondition *))v12[v32]->lpVtbl->Release)(v12[v32]);
    v32 = ++v15;
  }
  while ( v15 < v13 );
LABEL_47:
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_49:
  v33 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    ((void (__fastcall *)(struct IConditionFactory2 *))v33->lpVtbl->Release)(v33);
  }
  return (unsigned int)Instance;
}
