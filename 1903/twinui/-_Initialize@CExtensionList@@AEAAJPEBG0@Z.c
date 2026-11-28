/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180425D44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18001196C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011F330 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18033839C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180425078 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180425E74 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180425F3C (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180427C4C (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x18042834C (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1804286C0 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804298CC (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(
        CExtensionList *this,
        const wchar_t *pszContractID,
        const wchar_t *pszPackageFamilyName)
{
  CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *p_rgItems; // r14
  int Instance; // ebx
  Windows::Foundation::IExtensionCatalog *v8; // rbx
  int v9; // eax
  Windows::Foundation::IExtensionCatalog *ptr; // rdi
  HSTRING__ *hstring; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> *parray; // rsi
  unsigned __int64 celem; // rdi
  Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *>_vtbl *v14; // rax
  Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> *v15; // rbx
  BUCKET **v16; // r8
  int v17; // eax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v18; // rcx
  int v19; // ebx
  const wchar_t *v20; // rcx
  CExtensionStateManager *v21; // r8
  unsigned __int64 i; // r15
  const _GUID *v23; // r8
  BUCKET **v24; // r8
  unsigned __int64 v25; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v26; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v27; // r14
  unsigned __int8 fHasCurrent[8]; // [rsp+30h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> spExtItem; // [rsp+38h] [rbp-91h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> > spExtItr; // [rsp+40h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IExtensionStateManager> spStateMgr; // [rsp+48h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> spCatalog; // [rsp+50h] [rbp-79h] BYREF
  CExtensionStateLock lock; // [rsp+58h] [rbp-71h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> > > rgExtReg; // [rsp+60h] [rbp-69h] BYREF
  Windows::Internal::StringReference v36; // [rsp+80h] [rbp-49h] BYREF
  Windows::Internal::StringReference strACID; // [rsp+A0h] [rbp-29h] BYREF
  Windows::Internal::StringReference v38; // [rsp+C0h] [rbp-9h] BYREF

  p_rgItems = (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgItems;
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll(&this->_rgItems);
  Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &this->_spszContractId,
               pszContractID,
               0xFFFFFFFFFFFFFFFFuLL);
  if ( Instance >= 0 )
  {
    Instance = CExtensionList::_GetLastExtensionCatalogWriteTime(this, &this->_ftExtensionCatalogLastWrite);
    if ( Instance >= 0 )
    {
      Instance = _GetRegKeyLastWriteTime(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                   this->_spszContractId._pszStringData,
                   RLWO_CAN_CREATE_KEY,
                   &this->_ftExtensionStateLastWrite);
      if ( Instance >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        spCatalog.ptr_ = 0LL;
        Windows::Internal::StringReference::StringReference(
          &strACID,
          (const wchar_t (*)[36])L"Windows.Foundation.ExtensionCatalog");
        Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     strACID._hstring,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> >)&spCatalog);
        if ( Instance >= 0 )
        {
          spExtItr.ptr_ = 0LL;
          if ( pszPackageFamilyName )
          {
            ptr = spCatalog.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtItr);
            Windows::Internal::StringReference::_ConstructorHelper(&v38, pszPackageFamilyName);
            hstring = v38._hstring;
            Windows::Internal::StringReference::_ConstructorHelper(&v36, pszContractID);
            v9 = ptr->QueryCatalogByPackageFamilyName(ptr, v36._hstring, hstring, &spExtItr.ptr_);
          }
          else
          {
            v8 = spCatalog.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtItr);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&rgExtReg,
              pszContractID);
            v9 = v8->QueryCatalog(v8, (HSTRING__ *)rgExtReg._parray, &spExtItr.ptr_);
          }
          Instance = v9;
          if ( v9 >= 0 )
          {
            parray = 0LL;
            celem = 0LL;
            fHasCurrent[0] = 0;
            v14 = spExtItr.ptr_->__vftable;
            memset(&rgExtReg, 0, sizeof(rgExtReg));
            if ( v14->get_HasCurrent(spExtItr.ptr_, fHasCurrent) >= 0 )
            {
              do
              {
                if ( !fHasCurrent[0] )
                  break;
                spExtItem.ptr_ = 0LL;
                v15 = spExtItr.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtItem);
                if ( v15->get_Current(v15, (Windows::Foundation::IExtensionRegistration **)&spExtItem) >= 0 )
                {
                  if ( celem != rgExtReg._celemCapacity
                    || (v17 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&rgExtReg,
                                celem + 1,
                                v16),
                        celem = rgExtReg._celem,
                        parray = rgExtReg._parray,
                        v17 >= 0) )
                  {
                    rgExtReg._celem = ++celem;
                    v18 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&parray[celem - 1];
                    if ( v18 )
                    {
                      v18->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spExtItem.ptr_;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
                    }
                  }
                }
                v19 = spExtItr.ptr_->MoveNext(spExtItr.ptr_, fHasCurrent);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtItem);
              }
              while ( v19 >= 0 );
            }
            spStateMgr.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStateMgr);
            Windows::Internal::StringReference::_ConstructorHelper(&v36, pszContractID);
            Instance = CExtensionStateManager::CreateInstance(
                         v20,
                         v36._hstring,
                         v21,
                         (CExtensionStateManager **)&spStateMgr);
            if ( Instance >= 0 )
            {
              lock._hMutex = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              Instance = CExtensionStateLock::TryLock(&lock);
              if ( Instance >= 0 )
              {
                for ( i = 0LL; i < celem; ++i )
                {
                  spExtItem.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtItem);
                  if ( (int)CExtensionListItem::CreateInstance(
                              parray[i].ptr_,
                              spStateMgr.ptr_,
                              v23,
                              (void **)&spExtItem.ptr_) >= 0 )
                  {
                    v25 = p_rgItems->_celem;
                    if ( v25 != p_rgItems->_celemCapacity
                      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                p_rgItems,
                                v25 + 1,
                                v24) >= 0 )
                    {
                      v26 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&p_rgItems->_parray[p_rgItems->_celem++];
                      if ( v26 )
                      {
                        v26->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spExtItem.ptr_;
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v26);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtItem);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&lock);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStateMgr);
            if ( parray )
            {
              if ( celem )
              {
                v27 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)parray;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27++);
                  --celem;
                }
                while ( celem );
              }
              CoTaskMemFree(parray);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtItr);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCatalog);
      }
    }
  }
  return (unsigned int)Instance;
}
