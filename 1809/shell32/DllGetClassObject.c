/*
 * XREFs of DllGetClassObject @ 0x180039360
 * Callers:
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x18007DF80 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007E870 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800E1270 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18007F774 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18010DF78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010DFE8 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x18010E124 (atexit.c)
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x180117B04 (-IsRunningAsServiceOrSystemAccount@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CInstClassFactory@@QEAA@AEBU_GUID@@@Z @ 0x180197AB8 (--0CInstClassFactory@@QEAA@AEBU_GUID@@@Z.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  LPVOID *v3; // r15
  HRESULT v6; // ebx
  __int64 v7; // rcx
  __int64 (__fastcall **v8)(struct IClassFactory *, const struct _GUID *, void **); // rdx
  __int64 v9; // rdx
  __int64 *v10; // rbx
  unsigned __int64 v11; // rdx
  __int64 v12; // r10
  _QWORD *v13; // rcx
  CInstClassFactory *v14; // rax
  CInstClassFactory *v15; // rax
  CInstClassFactory *v16; // r14
  unsigned __int64 v17; // rbp
  const wchar_t *v18; // rdi
  HRESULT v19; // edi
  HKEY *phkResult; // rax
  LSTATUS v21; // eax
  int v23[4]; // [rsp+30h] [rbp-298h] BYREF
  _BYTE v24[80]; // [rsp+40h] [rbp-288h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-238h] BYREF

  v3 = ppv;
  *ppv = 0LL;
  v6 = -2147221231;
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
    *ppv = 0LL;
    if ( *(_OWORD *)riid == *(_OWORD *)&IID_IClassFactory
      || *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1
      && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IUnknown.Data4 )
    {
      ppv = 0LL;
      do
      {
        v7 = 4LL * (unsigned int)ppv;
        v8 = (&off_180576AD0)[v7 + 2];
        if ( !v8 )
          break;
        if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v8
          && *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))rclsid->Data4 == v8[1] )
        {
          v6 = 0;
          *v3 = &(&off_180576AD0)[v7];
        }
        ppv = (LPVOID *)(unsigned int)((_DWORD)ppv + 1);
      }
      while ( v6 < 0 );
    }
    if ( v6 < 0 )
    {
      v9 = 4LL;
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
      *v3 = 0LL;
      v10 = (__int64 *)((*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton
                                                                             + 32LL))(
                          &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton,
                          v9,
                          ppv)
                      + 8);
      v11 = (*(__int64 (__fastcall **)(void *))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton
                                              + 40LL))(&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton);
      if ( (unsigned __int64)v10 >= v11 )
      {
LABEL_28:
        v6 = -2147221231;
      }
      else
      {
        while ( 1 )
        {
          v12 = *v10;
          if ( *v10 )
          {
            v13 = *(_QWORD **)(v12 + 8);
            if ( *v13 == *(_QWORD *)&rclsid->Data1 && v13[1] == *(_QWORD *)rclsid->Data4 )
              break;
          }
          if ( (unsigned __int64)++v10 >= v11 )
            goto LABEL_28;
        }
        v23[0] = 5;
        v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v12)(v23, v12, riid, v3);
      }
      if ( v6 < 0 )
      {
        v14 = (CInstClassFactory *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v14 )
        {
          v15 = CInstClassFactory::CInstClassFactory(v14, rclsid);
          v16 = v15;
          if ( v15 )
          {
            SHStringFromGUIDW((char *)v15 + 40, v24, 39LL);
            v17 = 0xFFFFFFFF80000000uLL;
            v18 = &pszStart;
            if ( IsRunningAsServiceOrSystemAccount() )
            {
              v17 = -2147483646LL;
              v18 = L"Software\\Classes\\";
            }
            v19 = StringCchPrintfW(SubKey, 0xFFuLL, L"%sCLSID\\%s\\Instance", v18, v24);
            if ( v19 >= 0 )
            {
              phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((char *)v16 + 32);
              v21 = RegOpenKeyExW((HKEY)v17, SubKey, 0, 0x20019u, phkResult);
              v19 = v21;
              if ( v21 > 0 )
                v19 = (unsigned __int16)v21 | 0x80070000;
            }
            if ( v19 >= 0 )
              v19 = (**(__int64 (__fastcall ***)(CInstClassFactory *, const IID *const, LPVOID *))v16)(v16, riid, v3);
            (*(void (__fastcall **)(CInstClassFactory *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( v19 >= 0 )
              return v19;
          }
        }
      }
    }
  }
  return v6;
}
