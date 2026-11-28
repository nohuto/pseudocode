/*
 * XREFs of ??$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x698EE869
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698EE800 (-CreateInstance@-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnk.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CPropertyThumbnailHandler@@QAE@XZ @ 0x698EE8CE (--0CPropertyThumbnailHandler@@QAE@XZ.c)
 *     ??1?$MakeAllocator@VCPackageInformation@@@Details@WRL@Microsoft@@QAE@XZ @ 0x699628E1 (--1-$MakeAllocator@VCPackageInformation@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CPropertyThumbnailHandler,IUnknown,>(_DWORD *this)
{
  CPropertyThumbnailHandler *v2; // eax
  int v3; // esi
  CPropertyThumbnailHandler *v4; // eax
  _DWORD *v5; // ecx
  CPropertyThumbnailHandler *v7; // [esp+8h] [ebp-8h] BYREF
  CPropertyThumbnailHandler *v8; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = (CPropertyThumbnailHandler *)operator new(0x50u, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CPropertyThumbnailHandler::CPropertyThumbnailHandler(v2);
    v8 = 0;
    v5 = *(_DWORD **)v4;
    v7 = v4;
    v3 = ((int (__thiscall *)(_DWORD, CPropertyThumbnailHandler *, GUID *, _DWORD *))*v5)(
           *v5,
           v4,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v7);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPackageInformation>::~MakeAllocator<CPackageInformation>(&v8);
  return v3;
}
