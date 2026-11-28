/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x18004B218 (-RemoveAll@-$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVC.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x18009E1D0 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B14 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014EC08 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18014EC78 (--1-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v7; // rdi
  int v8; // ebp
  __int64 v9; // rcx
  LPUNKNOWN v10; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  _QWORD *v12; // rbx
  _QWORD *v13; // rsi
  void (*v14)(void); // rax
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // rax
  volatile int *v16; // rdx
  __int64 (__fastcall **v17)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (*v18)(void); // rax
  void *(__fastcall *v19)(CSyncRootManager *__hidden, unsigned int); // rax
  char *v20; // rsi
  __int64 v21; // rcx
  HANDLE ProcessHeap; // rax
  struct Microsoft::WRL::Details::ModuleBase *v23; // rcx
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD *); // rcx
  _QWORD v25[3]; // [rsp+20h] [rbp-68h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp-50h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+40h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  v26 = 0LL;
  v25[0] = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (_QWORD *)v25[0];
  if ( v25[0] )
  {
    *(_QWORD *)v25[0] = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v7[3] = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v9 = v7[3];
      if ( v9 )
      {
        v7[3] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->lpVtbl->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v7 + 3);
    }
    v10 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v10->lpVtbl->Release)(v10);
    }
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::`vftable';
    v7[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::`vftable'{for `ISyncRootManager'};
    v12 = v7 + 4;
    *((_DWORD *)v7 + 13) = 1;
    v7[5] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
    v13 = v7 + 5;
    if ( v11 )
    {
      v14 = *(void (**)(void))(*(_QWORD *)v11 + 8LL);
      if ( (char *)v14 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      {
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        v7 = (_QWORD *)v25[0];
      }
      else
      {
        v14();
      }
    }
    v25[0] = 0LL;
    *v7 = &CSyncRootManager::`vftable';
    *v12 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
    *v13 = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
    v7[7] = 0LL;
    v7[8] = 0LL;
    v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v7;
    if ( (char *)v15 == (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface )
    {
      v26 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))v7;
      (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
      v8 = 0;
    }
    else
    {
      v8 = v15(v7, &GUID_00000000_0000_0000_c000_000000000046, &v26);
    }
    v17 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v7;
    v25[2] = 0LL;
    v18 = (__int64 (*)(void))v17[2];
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v7 + 52), v16) )
        goto LABEL_33;
      v19 = *(void *(__fastcall **)(CSyncRootManager *__hidden, unsigned int))(*v7 + 72LL);
      if ( v19 == CSyncRootManager::`vector deleting destructor' )
      {
        v7[5] = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
        *v7 = &CSyncRootManager::`vftable';
        v7[4] = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
        v20 = (char *)v7[8];
        if ( v20 )
        {
          v7[8] = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20, 0xFFFFFFFF) == 1 )
          {
            wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>(v20 + 48);
            CSimplePointerArray<CStorageProviderRootsCache,CTPolicyLocalMem<CStorageProviderRootsCache>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>>::RemoveAndReleaseAll(v20 + 16);
            CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::RemoveAll(v20 + 16);
            CZeroInitNew::operator delete(v20);
          }
        }
        *((_DWORD *)v7 + 13) = -1073741823;
        v21 = v7[3];
        if ( v21 )
        {
          v7[3] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
      }
      else
      {
        v19((CSyncRootManager *)v7, 1u);
      }
      v23 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_33;
      v18 = *(__int64 (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v18 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        goto LABEL_33;
      }
    }
    else
    {
      v23 = (struct Microsoft::WRL::Details::ModuleBase *)v7;
    }
    ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v18)(v23);
LABEL_33:
    if ( v8 >= 0 )
      v8 = (**v26)(v26, a3, a4);
    goto LABEL_35;
  }
  Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(v25);
  v8 = -2147024882;
LABEL_35:
  v24 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v24)[2])(v24);
  }
  return (unsigned int)v8;
}
