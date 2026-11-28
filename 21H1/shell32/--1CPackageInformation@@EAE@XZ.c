/*
 * XREFs of ??1CPackageInformation@@EAE@XZ @ 0x698E0B27
 * Callers:
 *     ??_GCPackageInformation@@EAEPAXI@Z @ 0x698E0B00 (--_GCPackageInformation@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F65F2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_G?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69BE4802 (--_G-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QAEPAXI@Z.c)
 */

void __thiscall CPackageInformation::~CPackageInformation(CPackageInformation *this)
{
  unsigned int v2; // ebx
  int v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  void *v10; // eax
  unsigned int v11; // esi

  v2 = 0;
  *(_DWORD *)this = &CPackageInformation::`vftable'{for `IPackageInformation'};
  *((_DWORD *)this + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
  if ( *((_DWORD *)this + 31) )
  {
    v3 = 0;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*((_DWORD *)this + 30) + v3));
      SafeRelease<IBrowserProgressSessionProvider>((int *)(v3 + *((_DWORD *)this + 30) + 4));
      ++v2;
      v3 += 12;
    }
    while ( v2 < *((_DWORD *)this + 31) );
  }
  FreeLibrary(*((HMODULE *)this + 43));
  v4 = *((_DWORD *)this + 42);
  if ( v4 )
  {
    *((_DWORD *)this + 42) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 152);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 140);
  if ( *((_DWORD *)this + 30) )
  {
    CoTaskMemFree(*((LPVOID *)this + 30));
    *((_DWORD *)this + 30) = 0;
  }
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 33) = 0;
  v5 = *((_DWORD *)this + 29);
  if ( v5 )
  {
    *((_DWORD *)this + 29) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v6 = *((_DWORD *)this + 28);
  if ( v6 )
  {
    *((_DWORD *)this + 28) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<CSecondaryTileFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>>::RemoveAll((char *)this + 92);
  v7 = *((_DWORD *)this + 22);
  if ( v7 )
  {
    *((_DWORD *)this + 22) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  v8 = *((_DWORD *)this + 21);
  if ( v8 )
  {
    *((_DWORD *)this + 21) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 56);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 44);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 32);
  v10 = (void *)*((_DWORD *)this + 4);
  if ( v10 )
  {
    v11 = 0;
    if ( *((_DWORD *)this + 5) )
    {
      do
        Microsoft::WRL::ComPtr<IApplicationTileInformation>::`scalar deleting destructor'(
          *((_DWORD *)this + 4) + 4 * v11++,
          v9);
      while ( v11 < *((_DWORD *)this + 5) );
      v10 = (void *)*((_DWORD *)this + 4);
    }
    CoTaskMemFree(v10);
    *((_DWORD *)this + 4) = 0;
  }
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 3) = -1073741823;
}
