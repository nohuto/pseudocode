/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040DCF0
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18040AFC0 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180018B6C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180084060 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FD660 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180318290 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x18040A2D0 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18040B10C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18040B1E8 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x18040D018 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x18040D728 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x18040DAA4 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18040ECD8 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, const unsigned __int16 *a2, const WCHAR *a3)
{
  _QWORD *v3; // r14
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  struct Windows::Foundation::IExtensionRegistration **v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rbx
  void *v16; // r8
  int v17; // eax
  __int64 *v18; // rcx
  int v19; // ebx
  const unsigned __int16 *v20; // rcx
  struct _GUID *v21; // r8
  unsigned __int64 i; // r15
  const struct _GUID *v23; // r8
  void *v24; // r8
  __int64 v25; // rdx
  __int64 *v26; // rcx
  __int64 *v27; // r14
  char v29[8]; // [rsp+30h] [rbp-99h] BYREF
  void *v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-89h] BYREF
  struct IExtensionStateManager *v32; // [rsp+48h] [rbp-81h] BYREF
  __int64 v33; // [rsp+50h] [rbp-79h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-71h] BYREF
  struct Windows::Foundation::IExtensionRegistration **v35; // [rsp+60h] [rbp-69h] BYREF
  __int64 v36; // [rsp+68h] [rbp-61h]
  __int64 v37; // [rsp+70h] [rbp-59h]
  __int64 v38; // [rsp+78h] [rbp-51h]
  HSTRING v39[4]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v41[4]; // [rsp+C0h] [rbp-9h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    v7 = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( v7 >= 0 )
    {
      v7 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *((_QWORD *)this + 9),
             1,
             (PFILETIME)this + 13);
      if ( v7 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v33 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               (__int64)string,
               &v33);
        if ( v7 >= 0 )
        {
          v31 = 0LL;
          if ( a3 )
          {
            v10 = v33;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v41, a3);
            v11 = v41[0];
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v39,
              (const WCHAR *)a2);
            v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 **))(*(_QWORD *)v10 + 56LL))(
                   v10,
                   v39[0],
                   v11,
                   &v31);
          }
          else
          {
            v8 = v33;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v35,
              (const WCHAR *)a2);
            v9 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IExtensionRegistration **, __int64 **))(*(_QWORD *)v8 + 48LL))(
                   v8,
                   v35,
                   &v31);
          }
          v7 = v9;
          if ( v9 >= 0 )
          {
            v12 = 0LL;
            v13 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            v29[0] = 0;
            v14 = *v31;
            v35 = 0LL;
            v36 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v14 + 56))(v31, v29) >= 0 )
            {
              do
              {
                if ( !v29[0] )
                  break;
                v30 = 0LL;
                v15 = (__int64)v31;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v15 + 48LL))(v15, &v30) >= 0 )
                {
                  if ( v13 != v38
                    || (v17 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)&v35,
                                v13 + 1,
                                v16),
                        v13 = v36,
                        v12 = v35,
                        v17 >= 0) )
                  {
                    v36 = ++v13;
                    v18 = (__int64 *)&v12[v13 - 1];
                    if ( v18 )
                    {
                      *v18 = (__int64)v30;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
                    }
                  }
                }
                v19 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v31 + 64))(v31, v29);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
              }
              while ( v19 >= 0 );
            }
            v32 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v39,
              (const WCHAR *)a2);
            v7 = CExtensionStateManager::CreateInstance(v20, v39[0], v21, &v32);
            if ( v7 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v7 = CExtensionStateLock::TryLock(&MutexW);
              if ( v7 >= 0 )
              {
                for ( i = 0LL; i < v13; ++i )
                {
                  v30 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                  if ( (int)CExtensionListItem::CreateInstance(v12[i], v32, v23, &v30) >= 0 )
                  {
                    v25 = v3[1];
                    if ( v25 != v3[3]
                      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)v3,
                                v25 + 1,
                                v24) >= 0 )
                    {
                      v26 = (__int64 *)(*v3 + 8 * v3[1]++);
                      if ( v26 )
                      {
                        *v26 = (__int64)v30;
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v26);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            if ( v12 )
            {
              if ( v13 )
              {
                v27 = (__int64 *)v12;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27++);
                  --v13;
                }
                while ( v13 );
              }
              CoTaskMemFree(v12);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      }
    }
  }
  return (unsigned int)v7;
}
