/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801D712C
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801D7CA0 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180061D90 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A7BC0 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1800B9CBC (-Add@-$CTSimpleArray@V-$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D4C94 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D5F4C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801D6B40 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801D75D8 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::_Initialize(
        CExtensionList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rcx
  HSTRING v6; // r15
  unsigned __int64 i; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rbx
  signed int v11; // esi
  HSTRING v12; // rbx
  _FILETIME v13; // rbx
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  void *v16; // r8
  int v17; // eax
  struct IExtensionStateManager *v18; // rcx
  int v19; // ebx
  const unsigned __int16 *v20; // rcx
  const struct _GUID *v21; // r8
  int Instance; // eax
  struct IExtensionStateManager *v23; // rdi
  HANDLE MutexW; // rbx
  const struct _GUID *v25; // r8
  __int64 v26; // r13
  __int64 v27; // rdx
  struct IExtensionStateManager **v28; // rdx
  struct IExtensionStateManager *v29; // rcx
  unsigned __int64 j; // rbx
  __int64 v31; // rcx
  _FILETIME v32; // rcx
  _FILETIME v33; // rcx
  _BYTE v35[8]; // [rsp+30h] [rbp-49h] BYREF
  struct IExtensionStateManager *v36; // [rsp+38h] [rbp-41h] BYREF
  _FILETIME v37; // [rsp+40h] [rbp-39h] BYREF
  _QWORD *v38; // [rsp+48h] [rbp-31h] BYREF
  HSTRING v39; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-21h]
  __int64 v41; // [rsp+60h] [rbp-19h]
  __int64 v42; // [rsp+68h] [rbp-11h]
  HSTRING string; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-1h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  v5 = (_QWORD *)*((_QWORD *)this + 4);
  v6 = 0LL;
  if ( v5 )
  {
    for ( i = 0LL; i < v3[1]; ++i )
    {
      v5 = (_QWORD *)*v3;
      v9 = *(_QWORD *)(*v3 + 8 * i);
      if ( v9 )
      {
        v5[i] = 0LL;
        (*(void (__fastcall **)(__int64, __int64, const unsigned __int16 *))(*(_QWORD *)v9 + 16LL))(v9, v9, a3);
        v5 = (_QWORD *)*v3;
      }
    }
    CoTaskMemFree(v5);
    *v3 = 0LL;
  }
  v10 = (__int64 *)((char *)this + 72);
  v3[1] = 0LL;
  v3[3] = 0LL;
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 72,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v11 >= 0 )
  {
    *((_QWORD *)this + 12) = 0LL;
    v11 = _GetRegKeyLastWriteTime(HKEY_CLASSES_ROOT, (__int64)L"Extensions\\ContractId", *v10, 0, (PFILETIME)&v38);
    if ( v11 >= 0 )
    {
      *((_QWORD *)this + 12) = v38;
      v11 = _GetRegKeyLastWriteTime(
              HKEY_CURRENT_USER,
              (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
              *v10,
              1,
              (PFILETIME)this + 13);
      if ( v11 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v38 = 0LL;
        if ( WindowsCreateStringReference(L"Windows.Foundation.ExtensionCatalog", 0x23u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v12 = string;
        if ( v38 )
          (*(void (__fastcall **)(_QWORD *))(*v38 + 16LL))(v38);
        v11 = RoActivateInstance(v12, &v37);
        if ( v11 >= 0 )
        {
          if ( *(_QWORD *)&GUID_07cee0d8_d555_4d61_9c37_01c194b0f208.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
            && *(_QWORD *)GUID_07cee0d8_d555_4d61_9c37_01c194b0f208.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
          {
            v38 = (_QWORD *)v37;
          }
          else
          {
            v11 = (***(__int64 (__fastcall ****)(_FILETIME, GUID *, _QWORD **))&v37)(
                    v37,
                    &GUID_07cee0d8_d555_4d61_9c37_01c194b0f208,
                    &v38);
            (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v37 + 16LL))(v37);
          }
        }
        if ( v11 >= 0 )
        {
          v13 = (_FILETIME)v38;
          v37 = 0LL;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)&v39,
            (const WCHAR *)a2);
          v11 = (*(__int64 (__fastcall **)(_FILETIME, HSTRING, _FILETIME *))(**(_QWORD **)&v13 + 48LL))(v13, v39, &v37);
          if ( v11 >= 0 )
          {
            v35[0] = 0;
            v14 = 0LL;
            v39 = 0LL;
            v40 = 0LL;
            v15 = **(_QWORD **)&v37;
            v41 = 0LL;
            v42 = 0LL;
            if ( (*(int (__fastcall **)(_FILETIME, _BYTE *))(v15 + 56))(v37, v35) >= 0 )
            {
              do
              {
                if ( !v35[0] )
                  break;
                v36 = 0LL;
                if ( (*(int (__fastcall **)(_FILETIME, struct IExtensionStateManager **))(**(_QWORD **)&v37 + 48LL))(
                       v37,
                       &v36) >= 0 )
                  CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
                    (__int64)&v39,
                    (__int64 *)&v36,
                    v16);
                v17 = (*(__int64 (__fastcall **)(_FILETIME, _BYTE *))(**(_QWORD **)&v37 + 64LL))(v37, v35);
                v18 = v36;
                v19 = v17;
                if ( v36 )
                {
                  v36 = 0LL;
                  (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v18 + 16LL))(v18);
                }
              }
              while ( v19 >= 0 );
              v14 = v40;
              v6 = v39;
            }
            v36 = 0LL;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v39,
              (const WCHAR *)a2);
            Instance = CExtensionStateManager::CreateInstance(v20, v39, v21, (void **)&v36);
            v23 = v36;
            v11 = Instance;
            if ( Instance >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v11 = MutexW == 0LL ? 0x80004005 : 0;
              if ( MutexW )
              {
                WaitForSingleObject(MutexW, 0xFFFFFFFF);
                v26 = 0LL;
                if ( v14 )
                {
                  while ( 1 )
                  {
                    v36 = 0LL;
                    if ( (int)CExtensionListItem::CreateInstance(
                                *((struct Windows::Foundation::IExtensionRegistration **)v6 + v26),
                                v23,
                                v25,
                                (void **)&v36) < 0 )
                      goto LABEL_38;
                    v27 = v3[1];
                    if ( v27 == v3[3]
                      && (int)CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                                (__int64)v3,
                                v27 + 1) < 0 )
                    {
                      goto LABEL_38;
                    }
                    v28 = (struct IExtensionStateManager **)(*v3 + 8 * v3[1]++);
                    if ( !v28 )
                      goto LABEL_38;
                    *v28 = v36;
                    if ( v36 )
                      break;
LABEL_40:
                    if ( ++v26 >= v14 )
                      goto LABEL_41;
                  }
                  (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v36 + 8LL))(v36);
LABEL_38:
                  v29 = v36;
                  if ( v36 )
                  {
                    v36 = 0LL;
                    (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v29 + 16LL))(v29);
                  }
                  goto LABEL_40;
                }
              }
LABEL_41:
              if ( MutexW )
              {
                ReleaseMutex(MutexW);
                CloseHandle(MutexW);
              }
            }
            if ( v23 )
              (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v23 + 16LL))(v23);
            if ( v6 )
            {
              for ( j = 0LL; j < v14; ++j )
              {
                v31 = *((_QWORD *)v6 + j);
                if ( v31 )
                {
                  *((_QWORD *)v6 + j) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                }
              }
              CoTaskMemFree(v6);
            }
          }
          v32 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v32 + 16LL))(v32);
          }
        }
        v33 = (_FILETIME)v38;
        if ( v38 )
        {
          v38 = 0LL;
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v33 + 16LL))(v33);
        }
      }
    }
  }
  return (unsigned int)v11;
}
