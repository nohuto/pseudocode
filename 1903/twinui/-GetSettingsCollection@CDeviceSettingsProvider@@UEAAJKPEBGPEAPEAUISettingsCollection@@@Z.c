/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180377330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180376BF8 (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180376E68 (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x180376F38 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1803770B0 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        unsigned int dwProcessID,
        const wchar_t *pszAppId,
        ISettingsCollection **ppSettingsCollection)
{
  int Instance; // ebx
  BUCKET **v7; // r8
  unsigned __int64 cDeviceList; // rsi
  CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *> > *p_spCapabilities; // r12
  __int64 v10; // r15
  _DeviceAccessConsentInfo *pDeviceAndConsentList; // rcx
  __int64 v12; // rsi
  DeviceAccessConsentType Type; // eax
  __int64 v14; // r14
  int CapabilityNameFromModelID; // eax
  ISettingsCollection *ptr; // rbx
  _DeviceAccessConsentInfo *v17; // rax
  DeviceAccessConsentType v18; // ebx
  CDeviceSettingsProvider *v19; // rcx
  _DeviceAccessConsentInfo *v20; // r8
  const wchar_t *v21; // rdx
  DeviceAccessConsentValue Value; // r9d
  int SettingForModelCapability; // eax
  ISettingsCollection *v24; // rax
  Microsoft::WRL::ComPtr<ISettingsCollection> spSettingsCollection; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> dwSettingsCollectionCount; // [rsp+80h] [rbp+40h] BYREF

  if ( pszAppId && ppSettingsCollection && this->_fInitialized && this->_dwProcessID == dwProcessID )
  {
    *ppSettingsCollection = 0LL;
    spSettingsCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
    Instance = CoCreateInstance(
                 &CLSID_SettingsCollection,
                 0LL,
                 1u,
                 &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                 (LPVOID *)&spSettingsCollection.ptr_);
    if ( Instance >= 0 )
    {
      cDeviceList = this->_cDeviceList;
      p_spCapabilities = &this->_spCapabilities;
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_spCapabilities,
                   cDeviceList,
                   v7);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        this->_spCapabilities._celem = cDeviceList;
        if ( this->_cDeviceList )
        {
          while ( 1 )
          {
            pDeviceAndConsentList = this->_pDeviceAndConsentList;
            v12 = (unsigned int)v10;
            Type = pDeviceAndConsentList[v12].Type;
            if ( Type == ConsentTypeInterfaceClass )
              break;
            if ( Type == ConsentTypeModelId )
            {
              v14 = (unsigned int)v10;
              CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                                            pDeviceAndConsentList[(unsigned int)v10].Id,
                                            &p_spCapabilities->_parray[v14]);
LABEL_12:
              if ( CapabilityNameFromModelID >= 0 )
              {
                dwSettingsCollectionCount.ptr_ = 0LL;
                ptr = spSettingsCollection.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                LOBYTE(ptr) = ptr->Get(ptr, p_spCapabilities->_parray[v14], (ISetting **)&dwSettingsCollectionCount) >= 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                if ( !(_BYTE)ptr )
                {
                  v17 = this->_pDeviceAndConsentList;
                  dwSettingsCollectionCount.ptr_ = 0LL;
                  v18 = v17[v12].Type;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                  v20 = this->_pDeviceAndConsentList;
                  v21 = p_spCapabilities->_parray[v14];
                  Value = v20[v12].Value;
                  if ( v18 )
                    SettingForModelCapability = CDeviceSettingsProvider::CreateSettingForModelCapability(
                                                  v19,
                                                  v21,
                                                  (const wchar_t *)v20,
                                                  Value,
                                                  (IBooleanSetting **)&dwSettingsCollectionCount);
                  else
                    SettingForModelCapability = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                                                  v19,
                                                  v21,
                                                  v20[v12].Id,
                                                  Value,
                                                  (IBooleanSetting **)&dwSettingsCollectionCount);
                  if ( SettingForModelCapability >= 0 )
                    spSettingsCollection.ptr_->Add(
                      spSettingsCollection.ptr_,
                      (ISetting *)dwSettingsCollectionCount.ptr_);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                }
              }
            }
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= this->_cDeviceList )
              goto LABEL_21;
          }
          CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                                        this,
                                        pDeviceAndConsentList[(unsigned int)v10].Id,
                                        &p_spCapabilities->_parray[v10]);
          v14 = (unsigned int)v10;
          goto LABEL_12;
        }
LABEL_21:
        LODWORD(dwSettingsCollectionCount.ptr_) = 0;
        Instance = spSettingsCollection.ptr_->GetCount(
                     spSettingsCollection.ptr_,
                     (unsigned int *)&dwSettingsCollectionCount);
        if ( Instance >= 0 )
        {
          if ( LODWORD(dwSettingsCollectionCount.ptr_) )
          {
            v24 = spSettingsCollection.ptr_;
            Instance = 0;
            spSettingsCollection.ptr_ = 0LL;
            *ppSettingsCollection = v24;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    spSettingsCollection.ptr_ = 0LL;
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
  return (unsigned int)Instance;
}
