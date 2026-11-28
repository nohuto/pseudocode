/*
 * XREFs of ??$MakeAndInitialize@VCPackageInstallStateStoreEnum@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDEA97
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BDF320 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UAGJPAU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CPackageInstallStateStoreEnum,IUnknown,>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // esi
  void *v5; // ecx
  int (__thiscall **v6)(_DWORD, _DWORD *, GUID *, _DWORD *); // eax
  int (__thiscall *v7)(_DWORD, _DWORD *, GUID *, _DWORD *); // ecx
  _DWORD *v9; // [esp+Ch] [ebp-8h] BYREF
  void *v10; // [esp+10h] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0x20u);
  v3 = v2;
  v10 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[2] = 1;
    *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStoreEnum>::`vftable';
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    *v3 = &CPackageInstallStateStoreEnum::`vftable';
    v3[3] = 0;
    v3[4] = 0;
    v3[5] = 0;
    v3[6] = 0;
    v3[7] = 0;
    v6 = (int (__thiscall **)(_DWORD, _DWORD *, GUID *, _DWORD *))*v3;
    v10 = 0;
    v7 = *v6;
    v9 = v3;
    v4 = v7(v7, v3, &_GUID_00000000_0000_0000_c000_000000000046, this);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v9);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v10);
  return v4;
}
