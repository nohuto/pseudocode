/*
 * XREFs of ??$MakeAndInitialize@VCPackageInstallStateStore@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDEA21
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BDF2A0 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UAGJPAUIUnk.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageInstallStateStore@@UIWindowsStoreInstallProgress@@@WRL@Microsoft@@QAE@XZ @ 0x69BDEB7D (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageInstallStateStore@@UIWindowsS.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CPackageInstallStateStore,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  int v4; // esi
  int (__thiscall *v5)(_DWORD, int, GUID *, _DWORD *); // ecx
  int v7; // [esp+8h] [ebp-8h] BYREF
  void *v8; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0x10u);
  v3 = (int)v2;
  v8 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>(v2);
    v8 = 0;
    *(_DWORD *)v3 = &CPackageInstallStateStore::`vftable'{for `IPackageInstallStateStore'};
    *(_DWORD *)(v3 + 4) = &CPackageInstallStateStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
    v5 = **(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v3;
    v7 = v3;
    v4 = v5(v5, v3, &_GUID_00000000_0000_0000_c000_000000000046, this);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(&v7);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v8);
  return v4;
}
