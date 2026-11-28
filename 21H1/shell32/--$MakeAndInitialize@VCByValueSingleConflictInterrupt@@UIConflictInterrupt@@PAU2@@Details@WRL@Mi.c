/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIConflictInterrupt@@$$QAPAU3@@Z @ 0x69BD0AF0
 * Callers:
 *     _SHCreateByValueOperationInterrupt@12 @ 0x69BD699F (_SHCreateByValueOperationInterrupt@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CByValueSingleConflictInterrupt@@QAE@XZ @ 0x69BD0E3E (--0CByValueSingleConflictInterrupt@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z @ 0x69BD32C9 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
        _DWORD *a1,
        struct IConflictInterrupt **a2)
{
  void *v4; // eax
  int v5; // edi
  CByValueSingleConflictInterrupt *v6; // eax
  CByValueSingleConflictInterrupt *v7; // esi
  struct IConflictInterrupt *v9; // [esp-4h] [ebp-28h]
  void *v10; // [esp+10h] [ebp-14h] BYREF
  CByValueSingleConflictInterrupt *v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]

  *a1 = 0;
  v12 = 0;
  v4 = operator new(0x4Cu);
  v10 = v4;
  if ( v4 )
  {
    v6 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt((CByValueSingleConflictInterrupt *)v4);
    v11[0] = 0;
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(v11, (int)v6);
    v9 = *a2;
    v7 = v11[0];
    v10 = 0;
    v5 = CByValueSingleConflictInterrupt::RuntimeClassInitialize(v11[0], v9);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, CByValueSingleConflictInterrupt *, GUID *, _DWORD *))v7)(
             **(_DWORD **)v7,
             v7,
             &_GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
             a1);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)v11);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v10);
  return v5;
}
