/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD0B7E
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BD1940 (-CreateInstance@-$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UAGJP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??0CByValueSingleConflictInterrupt@@QAE@XZ @ 0x69BD0E3E (--0CByValueSingleConflictInterrupt@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  CByValueSingleConflictInterrupt *v4; // eax
  void *v6; // [esp+8h] [ebp-8h] BYREF
  void *v7; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0x4Cu);
  v6 = v2;
  if ( v2 )
  {
    v4 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt((CByValueSingleConflictInterrupt *)v2);
    v7 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(&v7, (int)v4);
    v6 = 0;
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v7);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v6);
  return v3;
}
