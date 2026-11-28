/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YGJPAPAUIEnumResources@@$$QAPAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x69AD2C48
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69AD3430 (-EnumResources@CSimpleItemResources@@UAGJPAPAUIEnumResources@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
        _DWORD *a1,
        _DWORD **a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  int v5; // esi
  void *v6; // ecx
  _DWORD **v7; // ecx
  _DWORD *v8; // ecx
  _DWORD *v9; // eax
  _DWORD *v11; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD **v12; // [esp+10h] [ebp-8h]
  void *v13; // [esp+14h] [ebp-4h] BYREF

  v12 = a2;
  *a1 = 0;
  v3 = operator new(0x20u);
  v4 = v3;
  v13 = v3;
  if ( v3 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[2] = 1;
    *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumResources>::`vftable';
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
    v7 = v12;
    *v4 = &CSimpleItemResources::CSimpleItemResourcesEnum::`vftable';
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 0;
    v4[6] = 0;
    v4[7] = 0;
    v8 = *v7;
    v13 = 0;
    v4[3] = *v8;
    v4[5] = v8[2];
    v4[4] = v8[1];
    v4[6] = v8[3];
    *v8 = 0;
    v8[2] = 0;
    v8[1] = 0;
    v8[3] = 0;
    v9 = (_DWORD *)*v4;
    v11 = v4;
    v5 = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, _DWORD *))*v9)(
           *v9,
           v4,
           &_GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1,
           a1);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v11);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v13);
  return v5;
}
