/*
 * XREFs of ??1CPackageInformation@@EEAA@XZ @ 0x1800171E0
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180016F30 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001E9A4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803A974C (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CPackageInformation::~CPackageInformation(CPackageInformation *this)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  unsigned __int64 v10; // rbx

  *(_QWORD *)this = &CPackageInformation::`vftable'{for `IPackageInformation'};
  v2 = 0;
  for ( *((_QWORD *)this + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
        v2 < *((_DWORD *)this + 56);
        ++v2 )
  {
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 27) + 24LL * v2));
    SafeRelease<IUpdatableItemSet>(*((_QWORD *)this + 27) + 8LL + 24LL * v2);
  }
  FreeLibrary(*((HMODULE *)this + 40));
  v3 = *((_QWORD *)this + 39);
  if ( v3 )
  {
    *((_QWORD *)this + 39) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 280);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 256);
  v4 = (void *)*((_QWORD *)this + 27);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  v5 = *((_QWORD *)this + 26);
  if ( v5 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 25);
  if ( v6 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<CSecondaryTileFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>>::RemoveAll((char *)this + 160);
  v7 = *((_QWORD *)this + 19);
  if ( v7 )
  {
    *((_QWORD *)this + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 18);
  if ( v8 )
  {
    *((_QWORD *)this + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 56);
  v9 = (void *)*((_QWORD *)this + 3);
  if ( v9 )
  {
    v10 = 0LL;
    if ( *((_QWORD *)this + 4) )
    {
      do
        Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*((_QWORD *)this + 3) + 8 * v10++);
      while ( v10 < *((_QWORD *)this + 4) );
      v9 = (void *)*((_QWORD *)this + 3);
    }
    CoTaskMemFree(v9);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = -1073741823;
}
