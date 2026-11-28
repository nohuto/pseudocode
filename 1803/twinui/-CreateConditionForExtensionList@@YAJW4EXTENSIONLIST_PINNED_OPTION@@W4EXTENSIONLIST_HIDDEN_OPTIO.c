/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1803BEECC
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1802B1F64 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x1802C9DD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18032AAB4 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3720 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180286A18 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1803C150C (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 CreateConditionForExtensionList(int a1, int a2, int a3, __int64 a4, __int64 a5, unsigned int a6, ...)
{
  void **v6; // r13
  int Instance; // ebx
  struct ICondition **v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r13
  unsigned __int64 v19; // r14
  struct ICondition **v20; // r15
  int v21; // eax
  unsigned int v22; // r12d
  __int64 v23; // rax
  struct ICondition *v24; // rcx
  __int64 v25; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IConditionFactory2 *v28; // [rsp+78h] [rbp-51h] BYREF
  __int64 v29; // [rsp+80h] [rbp-49h] BYREF
  __int16 v30; // [rsp+88h] [rbp-41h] BYREF
  __int64 v31; // [rsp+90h] [rbp-39h]
  struct ICondition **v32; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v33; // [rsp+A8h] [rbp-21h]
  __int64 v34; // [rsp+B0h] [rbp-19h]
  __int64 v35; // [rsp+B8h] [rbp-11h]
  LPVOID pv; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v37[2]; // [rsp+C8h] [rbp-1h]
  __int64 v38; // [rsp+D0h] [rbp+7h]
  __int64 v39; // [rsp+D8h] [rbp+Fh]
  void **v41; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v41 = va_arg(va1, void **);
  v6 = v41;
  v28 = 0LL;
  *v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v28);
  if ( Instance < 0 )
    goto LABEL_49;
  v32 = 0LL;
  v11 = 0LL;
  v33 = 0LL;
  v12 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( a1 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v30 = 11;
    if ( a1 == 1 )
    {
      LOWORD(v31) = -1;
      v13 = 0;
    }
    else
    {
      v13 = 0;
      LOWORD(v31) = 0;
    }
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v28->lpVtbl->CreateLeaf)(
                 v28,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v30);
    if ( Instance >= 0 )
    {
      v14 = _AddConditionToArray(&v32, v29);
      v12 = v33;
      Instance = v14;
      v11 = v32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  else
  {
    v13 = 0;
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( a2 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v30 = 11;
    LOWORD(v31) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v28->lpVtbl->CreateLeaf)(
                 v28,
                 &PKEY_AppContract_Hidden,
                 1LL,
                 &v30);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v32, v29);
      v12 = v33;
      Instance = v15;
      v11 = v32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( a3 == 1 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v30 = 5;
    v31 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v28->lpVtbl->CreateLeaf)(
                 v28,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v30);
    if ( Instance >= 0 )
    {
      v16 = _AddConditionToArray(&v32, v29);
      v12 = v33;
      Instance = v16;
      v11 = v32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( !(unsigned int)operator==(a4, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    *(_QWORD *)v37 = 0LL;
    v18 = v17;
    v38 = 0LL;
    v39 = 0LL;
    do
    {
      if ( v13 >= a6 )
        break;
      v29 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v30 = 31;
      ppv = 0LL;
      v31 = *(_QWORD *)(a5 + 8LL * v13);
      Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, __int16 *))v28->lpVtbl->CreateLeaf)(
                   v28,
                   v18,
                   1LL,
                   &v30);
      if ( Instance >= 0 )
        Instance = _AddConditionToArray(&pv, v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      ++v13;
    }
    while ( Instance >= 0 );
    v19 = *(_QWORD *)v37;
    v20 = (struct ICondition **)pv;
    v12 = v33;
    v11 = v32;
    v6 = v41;
    if ( Instance >= 0 && *(_QWORD *)v37 )
    {
      v41 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      Instance = SHCombineMultipleConditionsEx(1LL, v20, v19, v28, (const struct _GUID *)ppv, (void **)va);
      if ( Instance >= 0 )
      {
        v21 = _AddConditionToArray(&v32, v41);
        v12 = v33;
        Instance = v21;
        v11 = v32;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    }
    v22 = 0;
    if ( v19 )
    {
      v23 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v20[v23]->lpVtbl->Release)(v20[v23]);
        v23 = ++v22;
      }
      while ( v22 < v19 );
    }
    v13 = 0;
    if ( v20 )
      CoTaskMemFree(v20);
  }
  if ( Instance < 0 )
  {
LABEL_44:
    if ( !v12 )
      goto LABEL_47;
    goto LABEL_45;
  }
  if ( !v12 )
    goto LABEL_47;
  if ( v12 != 1 )
  {
    Instance = SHCombineMultipleConditionsEx(0LL, v11, v12, v28, (const struct _GUID *)ppv, v6);
    goto LABEL_44;
  }
  v24 = *v11;
  *v6 = *v11;
  ((void (__fastcall *)(struct ICondition *))v24->lpVtbl->AddRef)(v24);
LABEL_45:
  v25 = 0LL;
  do
  {
    ((void (__fastcall *)(struct ICondition *))v11[v25]->lpVtbl->Release)(v11[v25]);
    v25 = ++v13;
  }
  while ( v13 < v12 );
LABEL_47:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return (unsigned int)Instance;
}
