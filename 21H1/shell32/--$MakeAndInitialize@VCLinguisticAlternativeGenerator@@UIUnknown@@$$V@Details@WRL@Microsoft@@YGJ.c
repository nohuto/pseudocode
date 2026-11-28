/*
 * XREFs of ??$MakeAndInitialize@VCLinguisticAlternativeGenerator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDB8FE
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BDBEB0 (-CreateInstance@-$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UAGJP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??0CLinguisticAlternativeGenerator@@QAE@XZ @ 0x69BDBAAA (--0CLinguisticAlternativeGenerator@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CLinguisticAlternativeGenerator,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  CLinguisticAlternativeGenerator *v4; // eax
  _DWORD *v5; // ecx
  CLinguisticAlternativeGenerator *v7; // [esp+8h] [ebp-8h] BYREF
  void *v8; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0xB8u);
  v8 = v2;
  if ( v2 )
  {
    v4 = CLinguisticAlternativeGenerator::CLinguisticAlternativeGenerator((CLinguisticAlternativeGenerator *)v2);
    v8 = 0;
    v5 = *(_DWORD **)v4;
    v7 = v4;
    v3 = ((int (__thiscall *)(_DWORD, CLinguisticAlternativeGenerator *, GUID *, _DWORD *))*v5)(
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
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v8);
  return v3;
}
