/*
 * XREFs of DllGetClassObject @ 0x180039240
 * Callers:
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x180021B70 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800DA620 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C5C58 (--1-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B38 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  LPVOID *v3; // rbp
  HRESULT v6; // esi
  HRESULT v7; // r9d
  __int64 v8; // rcx
  __int64 (__fastcall **v9)(struct IClassFactory *, const struct _GUID *, void **); // rdx
  __int64 v10; // rax
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *__hidden); // rdx
  char *v12; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v13)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  __int64 *v14; // rbx
  __int64 *v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  char *v18; // rax
  _BYTE *v19; // rbx
  unsigned int v20; // eax
  void (*v21)(void); // rax
  char *v22; // rax
  HKEY *v23; // r15
  IID v24; // xmm0
  HRESULT v25; // ebx
  LSTATUS v26; // eax
  __int64 v28; // [rsp+30h] [rbp-2A8h] BYREF
  int v29; // [rsp+38h] [rbp-2A0h] BYREF
  _BYTE v30[80]; // [rsp+40h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-248h] BYREF

  v3 = ppv;
  *ppv = 0LL;
  v6 = -2147221231;
  if ( *(_OWORD *)riid != *(_OWORD *)&IID_IClassFactory
    && (*(_QWORD *)&riid->Data1 != *(_QWORD *)&IID_IUnknown.Data1
     || *(_QWORD *)riid->Data4 != *(_QWORD *)IID_IUnknown.Data4)
    && (*(_QWORD *)&riid->Data1 != *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1
     || *(_QWORD *)riid->Data4 != *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4
     || *(_QWORD *)&rclsid->Data1 != 0x404C8ECD6D48E7F7LL
     || *(_QWORD *)rclsid->Data4 != 0xEE368E9EC481308EuLL) )
  {
    return -2147221231;
  }
  *ppv = 0LL;
  v7 = -2147221231;
  if ( *(_OWORD *)riid == *(_OWORD *)&IID_IClassFactory
    || *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1
    && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IUnknown.Data4 )
  {
    ppv = 0LL;
    do
    {
      v8 = 4LL * (unsigned int)ppv;
      v9 = (&off_1804FCFE0)[v8 + 2];
      if ( !v9 )
        break;
      if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v9
        && *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))rclsid->Data4 == v9[1] )
      {
        v7 = 0;
        *v3 = &(&off_1804FCFE0)[v8];
      }
      ppv = (LPVOID *)(unsigned int)((_DWORD)ppv + 1);
    }
    while ( v7 < 0 );
  }
  if ( v7 >= 0 )
    return v7;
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
  v10 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
  v11 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton + 32LL);
  if ( v11 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    v12 = (char *)&_pobjectentryfirst;
  }
  else
  {
    v12 = (char *)(*(__int64 (__fastcall **)(void *, const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), LPVOID *))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton + 32LL))(
                    &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton,
                    v11,
                    ppv);
    v10 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
  }
  v13 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v10 + 40);
  v14 = (__int64 *)(v12 + 8);
  if ( v13 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    v15 = (__int64 *)&_pobjectentrymid;
  else
    v15 = (__int64 *)((__int64 (__fastcall *)(void *, const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), LPVOID *))v13)(
                       &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton,
                       v11,
                       ppv);
  if ( v14 < v15 )
  {
    while ( 1 )
    {
      v16 = *v14;
      if ( *v14 )
      {
        v17 = *(_QWORD **)(v16 + 8);
        if ( *v17 == *(_QWORD *)&rclsid->Data1 && v17[1] == *(_QWORD *)rclsid->Data4 )
          break;
      }
      if ( ++v14 >= v15 )
        goto LABEL_46;
    }
    v29 = 5;
    if ( *(__int64 (__fastcall **)())v16 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>> )
    {
      v28 = 0LL;
      v18 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v19 = v18;
      if ( v18 )
      {
        *((_DWORD *)v18 + 5) = 4;
        *((_DWORD *)v18 + 3) = 1;
        *(_QWORD *)v18 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
        v20 = Microsoft::WRL::Details::SafeUnknownIncrementReference(
                (Microsoft::WRL::Details *)(v18 + 12),
                (volatile int *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef);
        if ( (v19[20] & 6) == 0 && v20 == 2 )
          (*(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))();
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 16LL))(v19);
        *((_DWORD *)v19 + 5) = v29;
        v6 = (**(__int64 (__fastcall ***)(_BYTE *, const IID *const, LPVOID *))v19)(v19, riid, v3);
        if ( (v29 & 1) != 0 )
        {
          if ( v6 < 0 )
          {
            *((_DWORD *)v19 + 5) &= 0xFFFFFFFA;
          }
          else
          {
            if ( (v29 & 4) == 0 )
              goto LABEL_46;
            v21 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
            if ( (char *)v21 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
              _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
            else
              v21();
          }
        }
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      else
      {
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::~ComPtr<IObjectWithStorageProviderInfo>(&v28);
        v6 = -2147024882;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v16)(&v29, v16, riid, v3);
    }
  }
LABEL_46:
  if ( v6 < 0 )
  {
    v22 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = (HKEY *)v22;
    if ( v22 )
    {
      *((_DWORD *)v22 + 6) = 1;
      *(_QWORD *)v22 = &CInstClassFactory::`vftable'{for `IClassFactory'};
      *((_QWORD *)v22 + 4) = 0LL;
      *((_QWORD *)v22 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
      *((_QWORD *)v22 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
      v24 = *rclsid;
      *((_QWORD *)v22 + 7) = 0LL;
      *(IID *)(v22 + 40) = v24;
      SHStringFromGUIDW(v22 + 40, v30, 39LL);
      v25 = StringCchPrintfW(SubKey, 0xFFuLL, L"CLSID\\%s\\Instance", v30);
      if ( v25 >= 0 )
      {
        v26 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, v23 + 4);
        v25 = v26;
        if ( v26 > 0 )
          v25 = (unsigned __int16)v26 | 0x80070000;
      }
      if ( v25 >= 0 )
        v25 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v23)(v23, riid, v3);
      (*((void (__fastcall **)(HKEY *))*v23 + 2))(v23);
      if ( v25 >= 0 )
        return v25;
    }
  }
  return v6;
}
