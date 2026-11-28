/*
 * XREFs of ??$MakeAndInitialize@VCPackageInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x698DD4E0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698DD470 (-CreateInstance@-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CPackageInformation@@QAE@XZ @ 0x698DD5CE (--0CPackageInformation@@QAE@XZ.c)
 *     ??1?$MakeAllocator@VCPackageInformation@@@Details@WRL@Microsoft@@QAE@XZ @ 0x699628E1 (--1-$MakeAllocator@VCPackageInformation@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VCPackageInformation@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA5 (--1-$ComPtr@VCPackageInformation@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CPackageInformation,IUnknown,>(_DWORD *this)
{
  CPackageInformation *v2; // eax
  int v3; // esi
  CPackageInformation *v4; // eax
  _DWORD *v5; // ecx
  CPackageInformation *v7; // [esp+8h] [ebp-8h] BYREF
  CPackageInformation *v8; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = (CPackageInformation *)operator new(0xB0u, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CPackageInformation::CPackageInformation(v2);
    v8 = 0;
    v5 = *(_DWORD **)v4;
    v7 = v4;
    v3 = ((int (__thiscall *)(_DWORD, CPackageInformation *, GUID *, _DWORD *))*v5)(
           *v5,
           v4,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
    Microsoft::WRL::ComPtr<CPackageInformation>::~ComPtr<CPackageInformation>(&v7);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPackageInformation>::~MakeAllocator<CPackageInformation>(&v8);
  return v3;
}
