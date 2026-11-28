/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801ED634
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E75E4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800EB568 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801AE06C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E4FD8 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x1801E6470 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E7700 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E77C8 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1801EBD60 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1801ED068 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801ED350 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801EEBE4 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, char *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // r15
  int v6; // ebx
  __int64 v7; // rbx
  HSTRING v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // r8
  int v13; // eax
  __int64 *v14; // rcx
  int v15; // ebx
  const unsigned __int16 *v16; // rcx
  struct _GUID *v17; // r8
  unsigned __int64 i; // r14
  const struct _GUID *v19; // r8
  void *v20; // r8
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 *v23; // r14
  _BYTE v25[8]; // [rsp+30h] [rbp-49h] BYREF
  void *v26; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-39h] BYREF
  struct IExtensionStateManager *v28; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v31; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32; // [rsp+68h] [rbp-11h]
  __int64 v33; // [rsp+70h] [rbp-9h]
  __int64 v34; // [rsp+78h] [rbp-1h]
  HSTRING string; // [rsp+80h] [rbp+7h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v6 = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( v6 >= 0 )
    {
      v6 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *((_QWORD *)this + 9),
             1,
             (PFILETIME)this + 13);
      if ( v6 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v29 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               (__int64)string,
               &v29);
        if ( v6 >= 0 )
        {
          v27 = 0LL;
          v7 = v29;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)&v31,
            (const WCHAR *)a2);
          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 **))(*(_QWORD *)v7 + 48LL))(v7, v31, &v27);
          if ( v6 >= 0 )
          {
            v8 = 0LL;
            v9 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            v25[0] = 0;
            v10 = *v27;
            v31 = 0LL;
            v32 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, _BYTE *))(v10 + 56))(v27, v25) >= 0 )
            {
              do
              {
                if ( !v25[0] )
                  break;
                v26 = 0LL;
                v11 = (__int64)v27;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v11 + 48LL))(v11, &v26) >= 0 )
                {
                  if ( v9 != v34
                    || (v13 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                &v31,
                                v9 + 1,
                                v12),
                        v9 = v32,
                        v8 = v31,
                        v13 >= 0) )
                  {
                    v32 = ++v9;
                    v14 = (__int64 *)(v8 + 2 * v9 - 2);
                    if ( v14 )
                    {
                      *v14 = (__int64)v26;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
                    }
                  }
                }
                v15 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*v27 + 64))(v27, v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
              }
              while ( v15 >= 0 );
            }
            v28 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v31,
              (const WCHAR *)a2);
            v6 = CExtensionStateManager::CreateInstance(v16, v31, v17, &v28);
            if ( v6 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v6 = CExtensionStateLock::TryLock(&MutexW);
              if ( v6 >= 0 )
              {
                for ( i = 0LL; i < v9; ++i )
                {
                  v26 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                  if ( (int)CExtensionListItem::CreateInstance(
                              *((struct Windows::Foundation::IExtensionRegistration **)v8 + i),
                              v28,
                              v19,
                              &v26) >= 0 )
                  {
                    v21 = v3[1];
                    if ( v21 != v3[3]
                      || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           v3,
                           v21 + 1,
                           v20) >= 0 )
                    {
                      v22 = (__int64 *)(*v3 + 8 * v3[1]++);
                      if ( v22 )
                      {
                        *v22 = (__int64)v26;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            if ( v8 )
            {
              if ( v9 )
              {
                v23 = (__int64 *)v8;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23++);
                  --v9;
                }
                while ( v9 );
              }
              CoTaskMemFree(v8);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      }
    }
  }
  return (unsigned int)v6;
}
