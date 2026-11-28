/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69B36A8B
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B37530 (-CreateInstance@-$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@AB.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CPinnedPeopleList@@QAE@XZ @ 0x69B36F0E (--0CPinnedPeopleList@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QAEJPAUIPeopleRegistryAccess@@@Z @ 0x69B37E7E (-RuntimeClassInitialize@CPinnedPeopleList@@QAEJPAUIPeopleRegistryAccess@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // edi
  CPinnedPeopleList *v4; // eax
  CPinnedPeopleList *v5; // esi
  struct IPeopleRegistryAccess *v6; // ecx
  void *v8; // [esp+10h] [ebp-14h] BYREF
  CPinnedPeopleList *v9[3]; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  *this = 0;
  v10 = 0;
  v2 = operator new(0x2Cu);
  v8 = v2;
  if ( v2 )
  {
    v4 = CPinnedPeopleList::CPinnedPeopleList((CPinnedPeopleList *)v2);
    v9[0] = 0;
    LOBYTE(v10) = 1;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(v9, (int)v4);
    v8 = 0;
    v5 = v9[0];
    v3 = CPinnedPeopleList::RuntimeClassInitialize(v9[0], v6);
    if ( v3 >= 0 )
      v3 = (**(int (__thiscall ***)(_DWORD, CPinnedPeopleList *, GUID *, _DWORD *))v5)(
             **(_DWORD **)v5,
             v5,
             &_GUID_00000000_0000_0000_c000_000000000046,
             this);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v9);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v8);
  return v3;
}
