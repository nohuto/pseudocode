/*
 * XREFs of ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x180309F98
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180309A30 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3720 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFilterCondition(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  __int64 v5; // rax
  struct ICondition **v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 (__fastcall *v8)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **); // rax
  unsigned int v9; // r15d
  __int64 v10; // r12
  int v11; // eax
  __int64 *v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r15d
  __int64 v15; // r12
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rax
  unsigned int v19; // r14d
  __int64 v20; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-89h]
  __int64 v23; // [rsp+78h] [rbp-39h] BYREF
  struct IConditionFactory2 *v24; // [rsp+80h] [rbp-31h] BYREF
  __int64 v25; // [rsp+88h] [rbp-29h] BYREF
  __int64 v26; // [rsp+90h] [rbp-21h]
  __int64 v27; // [rsp+98h] [rbp-19h]
  __int16 v28; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-9h]
  struct ICondition **v30; // [rsp+B8h] [rbp+7h] BYREF
  unsigned __int64 v31; // [rsp+C0h] [rbp+Fh]
  __int64 v32; // [rsp+C8h] [rbp+17h]
  __int64 v33; // [rsp+D0h] [rbp+1Fh]
  CDataTransferBrokerCallbacks *v34; // [rsp+118h] [rbp+67h] BYREF
  void **v35; // [rsp+128h] [rbp+77h]
  __int64 v36; // [rsp+130h] [rbp+7Fh] BYREF

  v35 = (void **)a3;
  v34 = this;
  *a3 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v24);
  if ( Instance >= 0 )
  {
    v5 = *(_QWORD *)a2;
    v30 = 0LL;
    v6 = 0LL;
    v31 = 0LL;
    v7 = 0LL;
    v32 = 0LL;
    v8 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **))(v5 + 72);
    v33 = 0LL;
    Instance = v8(a2, &v34);
    v9 = 0;
    if ( Instance >= 0 )
    {
      do
      {
        if ( v9 >= (unsigned int)v34 )
          break;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(*(_QWORD *)a2 + 80LL))(
                     a2,
                     v9,
                     &v25);
        if ( Instance >= 0 )
        {
          v36 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          v29 = v25;
          v28 = 31;
          ppv = 0LL;
          Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, const PROPERTYKEY *, __int64, __int16 *))v24->lpVtbl->CreateLeaf)(
                       v24,
                       &PKEY_DataObjectFormat,
                       1LL,
                       &v28);
          if ( Instance >= 0 )
          {
            v10 = v36;
            Instance = 0;
            if ( v7 != v33
              || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          &v30,
                          v7 + 1),
                  v7 = v31,
                  Instance = v11,
                  v6 = v30,
                  v11 >= 0) )
            {
              v31 = ++v7;
              v12 = (__int64 *)&v6[v7 - 1];
              if ( v12 )
                *v12 = v10;
            }
            v13 = v36;
            if ( Instance >= 0 )
              v13 = 0LL;
            v36 = v13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        ++v9;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v36);
        v14 = 0;
        if ( Instance >= 0 )
        {
          do
          {
            if ( v14 >= (unsigned int)v36 )
              break;
            v25 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            v26 = -1LL;
            v27 = -1LL;
            Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(*(_QWORD *)a2 + 96LL))(
                         a2,
                         v14,
                         &v25);
            if ( Instance >= 0 )
            {
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              v29 = v25;
              v28 = 31;
              ppv = 0LL;
              Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v24->lpVtbl->CreateLeaf)(
                           v24,
                           &PKEY_AppContract_SupportedFileTypes,
                           1LL,
                           &v28);
              if ( Instance >= 0 )
              {
                v15 = v23;
                Instance = 0;
                if ( v7 != v33
                  || (v16 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                              &v30,
                              v7 + 1),
                      v7 = v31,
                      Instance = v16,
                      v6 = v30,
                      v16 >= 0) )
                {
                  v31 = ++v7;
                  v17 = (__int64 *)&v6[v7 - 1];
                  if ( v17 )
                    *v17 = v15;
                }
                v18 = v23;
                if ( Instance >= 0 )
                  v18 = 0LL;
                v23 = v18;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            ++v14;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            if ( v7 )
              Instance = SHCombineMultipleConditionsEx(1LL, v6, v7, v24, (const struct _GUID *)ppv, v35);
            else
              Instance = -2144927168;
          }
        }
      }
    }
    v19 = 0;
    if ( v7 )
    {
      v20 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v6[v20]->lpVtbl->Release)(v6[v20]);
        v20 = ++v19;
      }
      while ( v19 < v7 );
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)Instance;
}
