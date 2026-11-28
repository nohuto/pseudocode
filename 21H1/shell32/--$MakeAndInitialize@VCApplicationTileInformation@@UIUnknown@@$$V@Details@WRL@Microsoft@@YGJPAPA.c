/*
 * XREFs of ??$MakeAndInitialize@VCApplicationTileInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BE45A3
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BE4B20 (-CreateInstance@-$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UAGJPAUIU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CApplicationTileInformation@@QAE@XZ @ 0x69BE467F (--0CApplicationTileInformation@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CApplicationTileInformation,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  CApplicationTileInformation *v4; // eax
  void *v6; // [esp+14h] [ebp-14h] BYREF
  void *v7[3]; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  *this = 0;
  v8 = 0;
  v2 = operator new(0x64u);
  v6 = v2;
  v7[0] = v2;
  if ( v2 )
  {
    v4 = CApplicationTileInformation::CApplicationTileInformation((CApplicationTileInformation *)v2);
    v7[0] = 0;
    LOBYTE(v8) = 2;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(v7, (int)v4);
    v6 = 0;
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v7[0])(
           **(_DWORD **)v7[0],
           v7[0],
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)v7);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v6);
  return v3;
}
