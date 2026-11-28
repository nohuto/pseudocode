/*
 * XREFs of ??$MakeAndInitialize@VCDefaultAssociationsProfileHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x699627C0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69962750 (-CreateInstance@-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$MakeAllocator@VCPackageInformation@@@Details@WRL@Microsoft@@QAE@XZ @ 0x699628E1 (--1-$MakeAllocator@VCPackageInformation@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VCDefaultAssociationsProfileHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BD6BBA (--1-$ComPtr@VCDefaultAssociationsProfileHandler@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CDefaultAssociationsProfileHandler,IUnknown,>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // esi
  void *v5; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD *, GUID *, _DWORD *); // ecx
  _DWORD *v8; // [esp+8h] [ebp-8h] BYREF
  _DWORD *v9; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v9 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[2] = 1;
    *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProfileNotify>::`vftable';
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    v3[3] = 0;
    v3[4] = 0;
    v9 = 0;
    *v3 = &CDefaultAssociationsProfileHandler::`vftable';
    v6 = *(int (__thiscall **)(_DWORD, _DWORD *, GUID *, _DWORD *))*v3;
    v8 = v3;
    v4 = v6(v6, v3, &_GUID_00000000_0000_0000_c000_000000000046, this);
    Microsoft::WRL::ComPtr<CDefaultAssociationsProfileHandler>::~ComPtr<CDefaultAssociationsProfileHandler>(&v8);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPackageInformation>::~MakeAllocator<CPackageInformation>(&v9);
  return v4;
}
