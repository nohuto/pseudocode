/*
 * XREFs of ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1803DB064
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803DB5C0 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1803DB7DC (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803DB9CC (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B5498 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180484820 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

__int64 __fastcall SharingUI::_CreateConditionHelper(
        SharingUI *this,
        EXTENSIONLIST_PINNED_OPTION optPinned,
        EXTENSIONLIST_HIDDEN_OPTION optUsage,
        EXTENSIONLIST_USAGE_OPTION ppCondition,
        ICondition **optPinned_0)
{
  unsigned __int64 celemCapacity; // r12
  int Instance; // edi
  unsigned __int64 celem; // rbx
  ICondition **parray; // rsi
  int ConditionForExtensionList; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v13; // r8
  ICondition *ptr; // r15
  int v15; // eax
  ICondition **v16; // rax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v17; // r8
  ICondition *v18; // r14
  int v19; // eax
  ICondition **v20; // rax
  ICondition *v21; // rax
  unsigned int v22; // r14d
  ICondition *v23; // rax
  IObjectCollection *ppv; // [rsp+20h] [rbp-60h]
  Microsoft::WRL::ComPtr<ICondition> spcFileExtensions; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spcDataFormats; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IConditionFactory2> spcf; // [rsp+50h] [rbp-30h] BYREF
  CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > rgConditions; // [rsp+58h] [rbp-28h] BYREF

  celemCapacity = 0LL;
  spcf.ptr_ = 0LL;
  *optPinned_0 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcf);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&spcf.ptr_);
  if ( Instance < 0 || !this->_rgpszDataFormats._celem )
    goto LABEL_29;
  celem = 0LL;
  memset(&rgConditions, 0, sizeof(rgConditions));
  spcDataFormats.ptr_ = 0LL;
  parray = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcDataFormats);
  ConditionForExtensionList = CreateConditionForExtensionList(
                                optPinned,
                                ELHO_VISIBLE,
                                ppCondition,
                                &PKEY_DataObjectFormat,
                                (const wchar_t **)this->_rgpszDataFormats._parray,
                                this->_rgpszDataFormats._celem,
                                &spcDataFormats.ptr_);
  ptr = 0LL;
  Instance = ConditionForExtensionList;
  if ( ConditionForExtensionList >= 0 )
  {
    ptr = spcDataFormats.ptr_;
    if ( spcDataFormats.ptr_ )
    {
      v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
              (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgConditions,
              1uLL,
              v13);
      parray = rgConditions._parray;
      Instance = v15;
      celem = rgConditions._celem;
      if ( v15 >= 0 )
      {
        celem = rgConditions._celem + 1;
        rgConditions._celem = celem;
        v16 = &rgConditions._parray[celem - 1];
        if ( v16 )
          *v16 = ptr;
      }
      ptr = 0LL;
      if ( Instance < 0 )
        goto LABEL_24;
      celemCapacity = rgConditions._celemCapacity;
      spcDataFormats.ptr_ = 0LL;
    }
    if ( this->_rgpszFileExtensions._celem > (unsigned __int64)ptr )
    {
      spcFileExtensions.ptr_ = ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcFileExtensions);
      Instance = CreateConditionForExtensionList(
                   optPinned,
                   ELHO_VISIBLE,
                   ppCondition,
                   &PKEY_AppContract_SupportedFileTypes,
                   (const wchar_t **)this->_rgpszFileExtensions._parray,
                   this->_rgpszFileExtensions._celem,
                   &spcFileExtensions.ptr_);
      if ( Instance >= 0 )
      {
        v18 = spcFileExtensions.ptr_;
        if ( spcFileExtensions.ptr_ )
        {
          Instance = (int)ptr;
          if ( celem != celemCapacity
            || (v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgConditions,
                        celem + 1,
                        v17),
                celem = rgConditions._celem,
                Instance = v19,
                parray = rgConditions._parray,
                v19 >= 0) )
          {
            v20 = &parray[celem++];
            if ( v20 )
              *v20 = v18;
          }
          v21 = spcFileExtensions.ptr_;
          if ( Instance >= 0 )
            v21 = ptr;
          spcFileExtensions.ptr_ = v21;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcFileExtensions);
    }
    if ( Instance >= 0 && celem )
      Instance = SHCombineMultipleConditionsEx(1u, parray, celem, spcf.ptr_, ppv, (void **)optPinned_0);
  }
LABEL_24:
  v22 = (unsigned int)ptr;
  if ( celem )
  {
    v23 = ptr;
    do
    {
      parray[(_QWORD)v23]->Release(parray[(_QWORD)v23]);
      v23 = (ICondition *)++v22;
    }
    while ( v22 < celem );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcDataFormats);
  if ( parray )
    CoTaskMemFree(parray);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcf);
  return (unsigned int)Instance;
}
