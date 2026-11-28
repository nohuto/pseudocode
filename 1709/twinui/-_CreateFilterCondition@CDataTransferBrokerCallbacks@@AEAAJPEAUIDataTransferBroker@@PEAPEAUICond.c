/*
 * XREFs of ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1803BA44C
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803B9ED0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B5498 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFilterCondition(
        CDataTransferBrokerCallbacks *this,
        IDataTransferBroker *pSharingManager,
        ICondition **ppCondition)
{
  int Instance; // ebx
  IDataTransferBroker_vtbl *v5; // rax
  ICondition **celem; // rsi
  ICondition **parrayT; // rdi
  HRESULT (__fastcall *EnsureSupportedDataPackageFormat)(IDataTransferBroker *, unsigned int *); // rax
  unsigned int v9; // r15d
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v10; // r8
  ITaskService *ptr; // r12
  int v12; // eax
  ITaskService **v13; // rax
  ITaskService *v14; // rax
  unsigned int v15; // r15d
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v16; // r8
  IConditionFactory2 *v17; // r12
  int v18; // eax
  IConditionFactory2 **v19; // rax
  IConditionFactory2 *v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rax
  IObjectCollection *ppv; // [rsp+28h] [rbp-89h]
  Microsoft::WRL::ComPtr<IConditionFactory2> spcf; // [rsp+78h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+80h] [rbp-31h] BYREF
  __int64 v27; // [rsp+98h] [rbp-19h]
  __int16 v28; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int64 cchStringData; // [rsp+A8h] [rbp-9h]
  CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > rgConditions; // [rsp+B0h] [rbp-1h] BYREF
  ICondition **v31; // [rsp+D0h] [rbp+1Fh]
  CDataTransferBrokerCallbacks *cDataPackageFormats; // [rsp+118h] [rbp+67h] OVERLAPPED BYREF
  void **v33; // [rsp+128h] [rbp+77h]
  Microsoft::WRL::ComPtr<ITaskService> cFileExtensions; // [rsp+130h] [rbp+7Fh] BYREF

  v33 = (void **)ppCondition;
  cDataPackageFormats = this;
  *ppCondition = 0LL;
  spszFileExtension._pszStringData = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszFileExtension);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&spszFileExtension._pszStringData);
  if ( Instance >= 0 )
  {
    v5 = pSharingManager->__vftable;
    memset(&rgConditions._celem, 0, 24);
    celem = 0LL;
    parrayT = 0LL;
    EnsureSupportedDataPackageFormat = v5->EnsureSupportedDataPackageFormat;
    v31 = 0LL;
    Instance = EnsureSupportedDataPackageFormat(pSharingManager, (unsigned int *)&cDataPackageFormats);
    v9 = 0;
    if ( Instance >= 0 )
    {
      do
      {
        if ( v9 >= (unsigned int)cDataPackageFormats )
          break;
        spszFileExtension._cchStringData = 0LL;
        spszFileExtension._cchStringDataCapacity = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
        spszFileExtension._cchStringDataCapacity = -1LL;
        v27 = -1LL;
        Instance = pSharingManager->GetSupportedDataPackageFormatAt(
                     pSharingManager,
                     v9,
                     (wchar_t **)&spszFileExtension._cchStringData);
        if ( Instance >= 0 )
        {
          cFileExtensions.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cFileExtensions);
          cchStringData = spszFileExtension._cchStringData;
          v28 = 31;
          ppv = 0LL;
          Instance = (*(__int64 (__fastcall **)(wchar_t *, _tagpropertykey *, __int64, __int16 *))(*(_QWORD *)spszFileExtension._pszStringData
                                                                                                 + 112LL))(
                       spszFileExtension._pszStringData,
                       &PKEY_DataObjectFormat,
                       1LL,
                       &v28);
          if ( Instance >= 0 )
          {
            ptr = cFileExtensions.ptr_;
            Instance = 0;
            if ( parrayT != v31
              || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgConditions._celem,
                          (unsigned __int64)parrayT + 1,
                          v10),
                  parrayT = rgConditions._parrayT,
                  Instance = v12,
                  celem = (ICondition **)rgConditions._celem,
                  v12 >= 0) )
            {
              parrayT = (ICondition **)((char *)parrayT + 1);
              rgConditions._parrayT = parrayT;
              v13 = (ITaskService **)&celem[(_QWORD)parrayT - 1];
              if ( v13 )
                *v13 = ptr;
            }
            v14 = cFileExtensions.ptr_;
            if ( Instance >= 0 )
              v14 = 0LL;
            cFileExtensions.ptr_ = v14;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cFileExtensions);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
        ++v9;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
      {
        Instance = pSharingManager->EnsureSupportedFileExtension(pSharingManager, (unsigned int *)&cFileExtensions);
        v15 = 0;
        if ( Instance >= 0 )
        {
          do
          {
            if ( v15 >= LODWORD(cFileExtensions.ptr_) )
              break;
            spszFileExtension._cchStringData = 0LL;
            spszFileExtension._cchStringDataCapacity = 0LL;
            v27 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
            spszFileExtension._cchStringDataCapacity = -1LL;
            v27 = -1LL;
            Instance = pSharingManager->GetSupportedFileExtensionAt(
                         pSharingManager,
                         v15,
                         (wchar_t **)&spszFileExtension._cchStringData);
            if ( Instance >= 0 )
            {
              spcf.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcf);
              cchStringData = spszFileExtension._cchStringData;
              v28 = 31;
              ppv = 0LL;
              Instance = (*(__int64 (__fastcall **)(wchar_t *, _tagpropertykey *, __int64, __int16 *))(*(_QWORD *)spszFileExtension._pszStringData + 112LL))(
                           spszFileExtension._pszStringData,
                           &PKEY_AppContract_SupportedFileTypes,
                           1LL,
                           &v28);
              if ( Instance >= 0 )
              {
                v17 = spcf.ptr_;
                Instance = 0;
                if ( parrayT != v31
                  || (v18 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                              (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgConditions._celem,
                              (unsigned __int64)parrayT + 1,
                              v16),
                      parrayT = rgConditions._parrayT,
                      Instance = v18,
                      celem = (ICondition **)rgConditions._celem,
                      v18 >= 0) )
                {
                  parrayT = (ICondition **)((char *)parrayT + 1);
                  rgConditions._parrayT = parrayT;
                  v19 = (IConditionFactory2 **)&celem[(_QWORD)parrayT - 1];
                  if ( v19 )
                    *v19 = v17;
                }
                v20 = spcf.ptr_;
                if ( Instance >= 0 )
                  v20 = 0LL;
                spcf.ptr_ = v20;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcf);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
            ++v15;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            if ( parrayT )
              Instance = SHCombineMultipleConditionsEx(
                           1u,
                           celem,
                           (unsigned int)parrayT,
                           (IConditionFactory2 *)spszFileExtension._pszStringData,
                           ppv,
                           v33);
            else
              Instance = -2144927168;
          }
        }
      }
    }
    v21 = 0;
    if ( parrayT )
    {
      v22 = 0LL;
      do
      {
        celem[v22]->Release(celem[v22]);
        v22 = ++v21;
      }
      while ( v21 < (unsigned __int64)parrayT );
    }
    if ( celem )
      CoTaskMemFree(celem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszFileExtension);
  return (unsigned int)Instance;
}
