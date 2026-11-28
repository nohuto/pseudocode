/*
 * XREFs of ??1CPackageInformation@@EEAA@XZ @ 0x1803DF630
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x1803DF910 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803A7B40 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803E0ED4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 */

void __fastcall CPackageInformation::~CPackageInformation(CPackageInformation *this)
{
  __int64 v1; // rsi
  void *v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rbx

  v1 = 0LL;
  *(_QWORD *)this = &CPackageInformation::`vftable'{for `IPackageInformation'};
  for ( *((_QWORD *)this + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
        (unsigned int)v1 < *((_DWORD *)this + 56);
        v1 = (unsigned int)(v1 + 1) )
  {
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 27) + 24 * v1));
    SafeRelease<IUpdatableItemSet>((__int64 *)(*((_QWORD *)this + 27) + 8LL + 24 * v1));
  }
  FreeLibrary(*((HMODULE *)this + 40));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 39);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 25);
  CTSimpleArray<Microsoft::WRL::ComPtr<CSecondaryTileFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>>::RemoveAll((char *)this + 160);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 4) )
    {
      do
        Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 3)
                                                                                              + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 4) );
      v4 = (void *)*((_QWORD *)this + 3);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = -1073741823;
}
