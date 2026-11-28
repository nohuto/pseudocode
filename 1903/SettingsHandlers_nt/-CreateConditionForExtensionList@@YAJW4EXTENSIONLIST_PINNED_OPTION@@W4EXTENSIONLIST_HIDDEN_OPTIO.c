/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801E6290
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18021B464 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1801E5768 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EA854 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1801EB0A4 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 CreateConditionForExtensionList(int a1, __int64 a2, int a3, __int64 a4, __int64 a5, unsigned int a6, ...)
{
  void **v6; // r13
  HRESULT Instance; // ebx
  struct ICondition **v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned int v13; // r14d
  HRESULT v14; // eax
  HRESULT v15; // eax
  unsigned __int64 v16; // r14
  struct ICondition **v17; // r15
  HRESULT v18; // eax
  unsigned int v19; // r12d
  __int64 v20; // rax
  struct ICondition *v21; // rcx
  __int64 v22; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IConditionFactory2 *v25; // [rsp+78h] [rbp-51h] BYREF
  __int64 v26; // [rsp+80h] [rbp-49h] BYREF
  __int16 v27; // [rsp+88h] [rbp-41h] BYREF
  __int64 v28; // [rsp+90h] [rbp-39h]
  struct ICondition **v29; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v30; // [rsp+A8h] [rbp-21h]
  __int64 v31; // [rsp+B0h] [rbp-19h]
  __int64 v32; // [rsp+B8h] [rbp-11h]
  LPVOID pv; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v34[2]; // [rsp+C8h] [rbp-1h]
  __int64 v35; // [rsp+D0h] [rbp+7h]
  __int64 v36; // [rsp+D8h] [rbp+Fh]
  void **v38; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v38 = va_arg(va1, void **);
  v6 = v38;
  v25 = 0LL;
  *v38 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v25);
  if ( Instance < 0 )
    goto LABEL_44;
  v29 = 0LL;
  v11 = 0LL;
  v30 = 0LL;
  v12 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( a1 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v27 = 11;
    if ( a1 == 1 )
    {
      LOWORD(v28) = -1;
      v13 = 0;
    }
    else
    {
      v13 = 0;
      LOWORD(v28) = 0;
    }
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v25->lpVtbl->CreateLeaf)(
                 v25,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v27);
    if ( Instance >= 0 )
    {
      v14 = _AddConditionToArray(&v29, v26);
      v12 = v30;
      Instance = v14;
      v11 = v29;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  else
  {
    v13 = 0;
  }
  if ( Instance < 0 )
    goto LABEL_39;
  if ( a3 == 1 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v27 = 5;
    v28 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v25->lpVtbl->CreateLeaf)(
                 v25,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v27);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v29, v26);
      v12 = v30;
      Instance = v15;
      v11 = v29;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  if ( Instance < 0 )
    goto LABEL_39;
  if ( !(unsigned int)operator==(a4, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    *(_QWORD *)v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    do
    {
      if ( v13 >= a6 )
        break;
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v27 = 31;
      ppv = 0LL;
      v28 = *(_QWORD *)(a5 + 8LL * v13);
      Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, __int16 *))v25->lpVtbl->CreateLeaf)(
                   v25,
                   a4,
                   1LL,
                   &v27);
      if ( Instance >= 0 )
        Instance = _AddConditionToArray(&pv, v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      ++v13;
    }
    while ( Instance >= 0 );
    v16 = *(_QWORD *)v34;
    v17 = (struct ICondition **)pv;
    v12 = v30;
    v11 = v29;
    v6 = v38;
    if ( Instance >= 0 && *(_QWORD *)v34 )
    {
      v38 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      Instance = SHCombineMultipleConditionsEx(CT_OR_CONDITION, v17, v16, v25, (const struct _GUID *)ppv, (void **)va);
      if ( Instance >= 0 )
      {
        v18 = _AddConditionToArray(&v29, v38);
        v12 = v30;
        Instance = v18;
        v11 = v29;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    }
    v19 = 0;
    if ( v16 )
    {
      v20 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v17[v20]->lpVtbl->Release)(v17[v20]);
        v20 = ++v19;
      }
      while ( v19 < v16 );
    }
    v13 = 0;
    if ( v17 )
      CoTaskMemFree(v17);
  }
  if ( Instance < 0 )
  {
LABEL_39:
    if ( !v12 )
      goto LABEL_42;
    goto LABEL_40;
  }
  if ( !v12 )
    goto LABEL_42;
  if ( v12 != 1 )
  {
    Instance = SHCombineMultipleConditionsEx(CT_AND_CONDITION, v11, v12, v25, (const struct _GUID *)ppv, v6);
    goto LABEL_39;
  }
  v21 = *v11;
  *v6 = *v11;
  ((void (__fastcall *)(struct ICondition *))v21->lpVtbl->AddRef)(v21);
LABEL_40:
  v22 = 0LL;
  do
  {
    ((void (__fastcall *)(struct ICondition *))v11[v22]->lpVtbl->Release)(v11[v22]);
    v22 = ++v13;
  }
  while ( v13 < v12 );
LABEL_42:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)Instance;
}
