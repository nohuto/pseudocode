/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180425730
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18033A6E4 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x180353E00 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1803AED90 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180169160 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030C7B0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x180427D9C (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        EXTENSIONLIST_PINNED_OPTION optPinned,
        EXTENSIONLIST_HIDDEN_OPTION optHidden,
        EXTENSIONLIST_USAGE_OPTION optUsage,
        const _tagpropertykey *propKey,
        const wchar_t **rgValues,
        unsigned int nValues,
        ICondition **ppCondition)
{
  void **v7; // r13
  int Instance; // ebx
  ICondition **celem; // rsi
  ICondition **parrayT; // rdi
  unsigned int v14; // r14d
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r13
  ICondition **v20; // r14
  ICondition **v21; // r15
  HRESULT v22; // eax
  unsigned int v23; // r12d
  __int64 v24; // rax
  ICondition *v25; // rcx
  __int64 v26; // rax
  IObjectCollection *ppv; // [rsp+28h] [rbp-A1h]
  Microsoft::WRL::ComPtr<ICondition> spc; // [rsp+78h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v30; // [rsp+80h] [rbp-49h] BYREF
  __int16 v31; // [rsp+88h] [rbp-41h] BYREF
  const wchar_t *v32; // [rsp+90h] [rbp-39h]
  CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > srgAllConditions; // [rsp+98h] [rbp-31h] BYREF
  CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > rgConditions; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v35; // [rsp+D8h] [rbp+Fh]

  v7 = (void **)ppCondition;
  spc.ptr_ = 0LL;
  *ppCondition = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&spc.ptr_);
  if ( Instance < 0 )
    goto LABEL_49;
  memset(&srgAllConditions._celem, 0, 24);
  celem = 0LL;
  parrayT = 0LL;
  rgConditions._parray = 0LL;
  if ( optPinned )
  {
    v30.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v31 = 11;
    if ( optPinned == ELPO_PINNED )
    {
      LOWORD(v32) = -1;
      v14 = 0;
    }
    else
    {
      v14 = 0;
      LOWORD(v32) = 0;
    }
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(ICondition *, _tagpropertykey *, __int64, __int16 *))spc.ptr_->Clone)(
                 spc.ptr_,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v31);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(
              (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
              (ICondition *)v30.ptr_);
      parrayT = srgAllConditions._parrayT;
      Instance = v15;
      celem = (ICondition **)srgAllConditions._celem;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  else
  {
    v14 = 0;
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( optHidden )
  {
    v30.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v31 = 11;
    LOWORD(v32) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(ICondition *, _tagpropertykey *, __int64, __int16 *))spc.ptr_->Clone)(
                 spc.ptr_,
                 &PKEY_AppContract_Hidden,
                 1LL,
                 &v31);
    if ( Instance >= 0 )
    {
      v16 = _AddConditionToArray(
              (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
              (ICondition *)v30.ptr_);
      parrayT = srgAllConditions._parrayT;
      Instance = v16;
      celem = (ICondition **)srgAllConditions._celem;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( optUsage == ELUO_MFU )
  {
    v30.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v31 = 5;
    v32 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(ICondition *, _tagpropertykey *, __int64, __int16 *))spc.ptr_->Clone)(
                 spc.ptr_,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v31);
    if ( Instance >= 0 )
    {
      v17 = _AddConditionToArray(
              (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
              (ICondition *)v30.ptr_);
      parrayT = srgAllConditions._parrayT;
      Instance = v17;
      celem = (ICondition **)srgAllConditions._celem;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( !(unsigned int)operator==(propKey, &PKEY_Null) && rgValues && nValues )
  {
    memset(&rgConditions._celem, 0, 24);
    v19 = v18;
    v35 = 0LL;
    do
    {
      if ( v14 >= nValues )
        break;
      v30.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v31 = 31;
      ppv = 0LL;
      v32 = rgValues[v14];
      Instance = ((__int64 (__fastcall *)(ICondition *, __int64, __int64, __int16 *))spc.ptr_->Clone)(
                   spc.ptr_,
                   v19,
                   1LL,
                   &v31);
      if ( Instance >= 0 )
        Instance = _AddConditionToArray(
                     (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&rgConditions._celem,
                     (ICondition *)v30.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      ++v14;
    }
    while ( Instance >= 0 );
    v20 = rgConditions._parrayT;
    v21 = (ICondition **)rgConditions._celem;
    parrayT = srgAllConditions._parrayT;
    celem = (ICondition **)srgAllConditions._celem;
    v7 = (void **)ppCondition;
    if ( Instance >= 0 && rgConditions._parrayT )
    {
      ppCondition = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppCondition);
      Instance = SHCombineMultipleConditionsEx(
                   1u,
                   v21,
                   (unsigned int)v20,
                   (IConditionFactory2 *)spc.ptr_,
                   ppv,
                   (void **)&ppCondition);
      if ( Instance >= 0 )
      {
        v22 = _AddConditionToArray(
                (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
                (ICondition *)ppCondition);
        parrayT = srgAllConditions._parrayT;
        Instance = v22;
        celem = (ICondition **)srgAllConditions._celem;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppCondition);
    }
    v23 = 0;
    if ( v20 )
    {
      v24 = 0LL;
      do
      {
        v21[v24]->Release(v21[v24]);
        v24 = ++v23;
      }
      while ( v23 < (unsigned __int64)v20 );
    }
    v14 = 0;
    if ( v21 )
      CoTaskMemFree(v21);
  }
  if ( Instance < 0 )
  {
LABEL_44:
    if ( !parrayT )
      goto LABEL_47;
    goto LABEL_45;
  }
  if ( !parrayT )
    goto LABEL_47;
  if ( parrayT != (ICondition **)1 )
  {
    Instance = SHCombineMultipleConditionsEx(0, celem, (unsigned int)parrayT, (IConditionFactory2 *)spc.ptr_, ppv, v7);
    goto LABEL_44;
  }
  v25 = *celem;
  *v7 = *celem;
  v25->AddRef(v25);
LABEL_45:
  v26 = 0LL;
  do
  {
    celem[v26]->Release(celem[v26]);
    v26 = ++v14;
  }
  while ( v14 < (unsigned __int64)parrayT );
LABEL_47:
  if ( celem )
    CoTaskMemFree(celem);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  return (unsigned int)Instance;
}
