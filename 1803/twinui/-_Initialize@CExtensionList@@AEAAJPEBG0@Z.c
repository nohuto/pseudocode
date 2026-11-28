/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1803C209C
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803BF4E4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003580C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045DF0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A93B8 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18021040C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x1803BE88C (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BF62C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BF710 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803C1014 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1803C13B4 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1803C1B68 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1803C3214 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, const WCHAR *a2, const WCHAR *a3)
{
  _QWORD *v3; // r15
  __int64 v7; // r9
  __int64 result; // rax
  __int64 v9; // r9
  _FILETIME *v10; // rsi
  int v11; // edi
  LSTATUS v12; // eax
  LSTATUS InfoKeyW; // eax
  signed int v14; // ebx
  DWORD i; // edi
  LSTATUS v16; // eax
  int Instance; // ebx
  unsigned __int64 v18; // r14
  HKEY v19; // rbx
  int v20; // eax
  HKEY v21; // rdi
  __int64 v22; // rbx
  WCHAR *v23; // rsi
  unsigned __int64 v24; // rdi
  __int64 v25; // rax
  __int64 *v26; // rbx
  void *v27; // r8
  int v28; // eax
  __int64 *v29; // rcx
  int v30; // ebx
  const unsigned __int16 *v31; // rcx
  struct _GUID *v32; // r8
  const struct _GUID *v33; // r8
  void *v34; // r8
  __int64 v35; // rdx
  __int64 *v36; // rcx
  __int64 *v37; // r14
  _BYTE v38[8]; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName[2]; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+80h] [rbp-80h] BYREF
  HANDLE MutexW; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR lpSubKey; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  HSTRING v48[4]; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v50[4]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[264]; // [rsp+110h] [rbp+10h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_QWORD *)this + 9,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             v7);
  if ( (int)result >= 0 )
  {
    result = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( (int)result >= 0 )
    {
      v9 = *((_QWORD *)this + 9);
      v10 = (_FILETIME *)((char *)this + 104);
      lpSubKey = 0LL;
      *((_QWORD *)this + 13) = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              &lpSubKey,
              (__int64)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
              v9);
      if ( v11 >= 0 )
      {
        v12 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
        v11 = v12;
        if ( v12 > 0 )
          v11 = (unsigned __int16)v12 | 0x80070000;
        if ( v11 >= 0 )
        {
          InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, (PFILETIME)this + 13);
          v14 = InfoKeyW;
          if ( InfoKeyW > 0 )
            v14 = (unsigned __int16)InfoKeyW | 0x80070000;
          for ( i = 0; v14 >= 0; ++i )
          {
            cchName[0] = 260;
            v16 = RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
            v14 = v16;
            if ( v16 > 0 )
              v14 = (unsigned __int16)v16 | 0x80070000;
            if ( v14 >= 0 && CompareFileTime(&ftLastWriteTime, (const FILETIME *)this + 13) > 0 )
              *v10 = ftLastWriteTime;
          }
          v11 = 0;
          if ( v14 != -2147024637 )
            v11 = v14;
          if ( v11 >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            if ( CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)this + 13) < 0 )
              *v10 = SystemTimeAsFileTime;
          }
          RegCloseKey(hKey);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      else
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        hKey = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     (__int64)string,
                     (__int64 *)&hKey);
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          *(_QWORD *)cchName = 0LL;
          if ( a3 )
          {
            v21 = hKey;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cchName);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v50, a3);
            v22 = v50[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v48, a2);
            v20 = (*(__int64 (__fastcall **)(HKEY, HSTRING, __int64, DWORD *))(*(_QWORD *)v21 + 56LL))(
                    v21,
                    v48[0],
                    v22,
                    cchName);
          }
          else
          {
            v19 = hKey;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cchName);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&lpSubKey, a2);
            v20 = (*(__int64 (__fastcall **)(HKEY, LPCWSTR, DWORD *))(*(_QWORD *)v19 + 48LL))(v19, lpSubKey, cchName);
          }
          Instance = v20;
          if ( v20 >= 0 )
          {
            v23 = 0LL;
            lpSubKey = 0LL;
            v38[0] = 0;
            v24 = 0LL;
            v45 = 0LL;
            v25 = **(_QWORD **)cchName;
            v46 = 0LL;
            v47 = 0LL;
            if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(v25 + 56))(*(_QWORD *)cchName, v38) >= 0 )
            {
              do
              {
                if ( !v38[0] )
                  break;
                v26 = *(__int64 **)cchName;
                SystemTimeAsFileTime = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                if ( (*(int (__fastcall **)(__int64 *, _FILETIME *))(*v26 + 48))(v26, &SystemTimeAsFileTime) >= 0 )
                {
                  if ( v24 != v47
                    || (v28 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)&lpSubKey,
                                v24 + 1,
                                v27),
                        v24 = v45,
                        v23 = (WCHAR *)lpSubKey,
                        v28 >= 0) )
                  {
                    v45 = ++v24;
                    v29 = (__int64 *)&v23[4 * v24 - 4];
                    if ( v29 )
                    {
                      *v29 = (__int64)SystemTimeAsFileTime;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v29);
                    }
                  }
                }
                v30 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)cchName + 64LL))(
                        *(_QWORD *)cchName,
                        v38);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
              }
              while ( v30 >= 0 );
            }
            ftLastWriteTime = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ftLastWriteTime);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v48, a2);
            Instance = CExtensionStateManager::CreateInstance(
                         v31,
                         v48[0],
                         v32,
                         (CExtensionStateManager **)&ftLastWriteTime);
            if ( Instance >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              Instance = CExtensionStateLock::TryLock(&MutexW);
              if ( Instance >= 0 && v24 )
              {
                do
                {
                  SystemTimeAsFileTime = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                  if ( (int)CExtensionListItem::CreateInstance(
                              *(struct Windows::Foundation::IExtensionRegistration **)&v23[4 * v18],
                              *(struct IExtensionStateManager **)&ftLastWriteTime,
                              v33,
                              (void **)&SystemTimeAsFileTime) >= 0 )
                  {
                    v35 = v3[1];
                    if ( v35 != v3[3]
                      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)v3,
                                v35 + 1,
                                v34) >= 0 )
                    {
                      v36 = (__int64 *)(*v3 + 8 * v3[1]++);
                      if ( v36 )
                      {
                        *v36 = (__int64)SystemTimeAsFileTime;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v36);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                  ++v18;
                }
                while ( v18 < v24 );
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ftLastWriteTime);
            if ( v23 )
            {
              if ( v24 )
              {
                v37 = (__int64 *)v23;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37++);
                  --v24;
                }
                while ( v24 );
              }
              CoTaskMemFree(v23);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cchName);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
        return (unsigned int)Instance;
      }
    }
  }
  return result;
}
