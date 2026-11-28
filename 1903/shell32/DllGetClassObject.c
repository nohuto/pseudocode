/*
 * XREFs of DllGetClassObject @ 0x180052EB0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1800AA6C0 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800E9250 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180105DD0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180105E38 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801063CC (atexit.c)
 *     ?Init@CInstClassFactoryOld@@QEAAJXZ @ 0x180110FA8 (-Init@CInstClassFactoryOld@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311@@@wil@@SA_NXZ @ 0x1801111E4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311@@@wil@.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CInstClassFactory@@QEAA@AEBU_GUID@@@Z @ 0x180198CA8 (--0CInstClassFactory@@QEAA@AEBU_GUID@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180198F78 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // ebx
  __int64 (__fastcall ***v7)(struct IClassFactory *, const struct _GUID *, void **); // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 (__fastcall **v10)(struct IClassFactory *, const struct _GUID *, void **); // rdx
  __int64 v11; // rdx
  __int64 *v12; // rbx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // r10
  CInstClassFactory *v16; // rax
  CInstClassFactory *v17; // rax
  CInstClassFactory *v18; // rsi
  HRESULT v19; // edi
  HKEY *phkResult; // rax
  LSTATUS v21; // eax
  char *v22; // rax
  IID v23; // xmm0
  int v25[4]; // [rsp+30h] [rbp-298h] BYREF
  _BYTE v26[80]; // [rsp+40h] [rbp-288h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-238h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  v7 = *(__int64 (__fastcall ****)(struct IClassFactory *, const struct _GUID *, void **))&IID_IUnknown.Data1;
  v8 = *(_QWORD *)IID_IClassFactory.Data4;
  if ( *(_OWORD *)riid == *(_OWORD *)&IID_IClassFactory
    || *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1
    && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IUnknown.Data4
    || *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1
    && (*(_QWORD *)riid->Data4 == *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4
     && *(_QWORD *)&rclsid->Data1 == 0x404C8ECD6D48E7F7LL
     && *(_QWORD *)rclsid->Data4 == 0xEE368E9EC481308EuLL
     || *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1
     && *(_QWORD *)riid->Data4 == *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4
     && *(_QWORD *)&rclsid->Data1 == 0x47D844FFE0DF7408LL
     && *(_QWORD *)rclsid->Data4 == 0xD8CA809972793BBEuLL) )
  {
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1
      && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IClassFactory.Data4
      || *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1
      && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IUnknown.Data4 )
    {
      v8 = 0LL;
      v7 = &off_180579AD0;
      do
      {
        v9 = 4LL * (unsigned int)v8;
        v10 = (&off_180579AD0)[v9 + 2];
        if ( !v10 )
          break;
        if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v10
          && *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))rclsid->Data4 == v10[1] )
        {
          v6 = 0;
          *ppv = &(&off_180579AD0)[v9];
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( v6 < 0 );
    }
    if ( v6 < 0 )
    {
      v11 = 4LL;
      if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
      {
        Init_thread_header(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
        if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA == -1 )
        {
          Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
          `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
          atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
          Init_thread_footer(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
        }
      }
      *ppv = 0LL;
      v12 = (__int64 *)((*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ***)(struct IClassFactory *, const struct _GUID *, void **)))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton + 32LL))(
                          &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton,
                          v11,
                          v8,
                          v7)
                      + 8);
      v13 = (*(__int64 (__fastcall **)(void *))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton
                                              + 40LL))(&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton);
      if ( (unsigned __int64)v12 >= v13 )
      {
LABEL_29:
        v6 = -2147221231;
      }
      else
      {
        while ( 1 )
        {
          v15 = *v12;
          if ( *v12 )
          {
            v14 = *(_QWORD **)(v15 + 8);
            if ( *v14 == *(_QWORD *)&rclsid->Data1 && v14[1] == *(_QWORD *)rclsid->Data4 )
              break;
          }
          if ( (unsigned __int64)++v12 >= v13 )
            goto LABEL_29;
        }
        v25[0] = 5;
        v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v15)(v25, v15, riid, ppv);
      }
      if ( v6 < 0 )
      {
        if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_FixDeadlock_25451311>::__private_IsEnabled(
                                v14,
                                v13) )
        {
          v16 = (CInstClassFactory *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( !v16 )
            return v6;
          v17 = CInstClassFactory::CInstClassFactory(v16, rclsid);
          v18 = v17;
          if ( !v17 )
            return v6;
          SHStringFromGUIDW((char *)v17 + 40, v26, 39LL);
          v19 = StringCchPrintfW(SubKey, 0xFFuLL, L"CLSID\\%s\\Instance", v26);
          if ( v19 >= 0 )
          {
            phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((char *)v18 + 32);
            v21 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, phkResult);
            v19 = v21;
            if ( v21 > 0 )
              v19 = (unsigned __int16)v21 | 0x80070000;
          }
          if ( v19 >= 0 )
            v19 = (**(__int64 (__fastcall ***)(CInstClassFactory *, const IID *const, LPVOID *))v18)(v18, riid, ppv);
        }
        else
        {
          v22 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
          v18 = (CInstClassFactory *)v22;
          if ( !v22 )
            return v6;
          *((_DWORD *)v22 + 6) = 1;
          *(_QWORD *)v22 = &CInstClassFactoryOld::`vftable'{for `IClassFactory'};
          *((_QWORD *)v22 + 4) = 0LL;
          *((_QWORD *)v22 + 1) = &CInstClassFactoryOld::`vftable'{for `IPropertyBag'};
          *((_QWORD *)v22 + 2) = &CInstClassFactoryOld::`vftable'{for `IObjectWithRegistryKey'};
          v23 = *rclsid;
          *((_QWORD *)v22 + 7) = 0LL;
          *(IID *)(v22 + 40) = v23;
          v19 = CInstClassFactoryOld::Init((CInstClassFactoryOld *)v22);
          if ( v19 >= 0 )
            v19 = (**(__int64 (__fastcall ***)(CInstClassFactory *, const IID *const, LPVOID *))v18)(v18, riid, ppv);
        }
        (*(void (__fastcall **)(CInstClassFactory *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( v19 >= 0 )
          return v19;
      }
    }
  }
  return v6;
}
