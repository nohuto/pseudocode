/*
 * XREFs of ??$MakeAndInitialize@VCObservableItem@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x69BC627E
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x69BC8050 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UAGJPAPAUIInsp.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??0CObservableItem@@QAE@XZ @ 0x69BC71CF (--0CObservableItem@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CObservableItem,IInspectable,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  CObservableItem *v4; // eax
  _DWORD *v5; // ecx
  CObservableItem *v7; // [esp+8h] [ebp-8h] BYREF
  void *v8; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0x9Cu);
  v8 = v2;
  if ( v2 )
  {
    v4 = CObservableItem::CObservableItem((CObservableItem *)v2);
    v8 = 0;
    v5 = *(_DWORD **)v4;
    v7 = v4;
    v3 = ((int (__thiscall *)(_DWORD, CObservableItem *, GUID *, _DWORD *))*v5)(
           *v5,
           v4,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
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
