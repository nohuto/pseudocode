/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Details@WRL@Microsoft@@YGJPAPAVCPCSettingsEnum@@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Z @ 0x69AA7045
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISearchFolderItemFactory@@PAPAUIEnumIDList@@@Z @ 0x69AAA8EA (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _GetSettingsEnvironmentInstance@4 @ 0x698F5B20 (_GetSettingsEnvironmentInstance@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CPCSettingsEnum@@QAE@XZ @ 0x69AA730E (--0CPCSettingsEnum@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
        CPCSettingsEnum **a1,
        int *a2,
        char *a3,
        _DWORD *a4)
{
  void *v5; // eax
  int v6; // esi
  CPCSettingsEnum *v7; // edi
  int v8; // edx
  char v9; // bl
  CPCSettingsEnum *v11; // [esp+8h] [ebp-Ch] BYREF
  CPCSettingsEnum **v12; // [esp+Ch] [ebp-8h]
  void *v13; // [esp+10h] [ebp-4h] BYREF

  v12 = a1;
  *a1 = 0;
  v5 = operator new(0x50u);
  v13 = v5;
  if ( v5 )
  {
    v7 = CPCSettingsEnum::CPCSettingsEnum((CPCSettingsEnum *)v5);
    v8 = *a2;
    v13 = 0;
    v11 = v7;
    v9 = *a3;
    *((_DWORD *)v7 + 10) = *a4;
    *((_DWORD *)v7 + 9) = v8;
    *((_BYTE *)v7 + 44) = v9;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v7 + 12);
    GetSettingsEnvironmentInstance((_DWORD *)v7 + 12);
    (*(void (__thiscall **)(_DWORD, CPCSettingsEnum *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    *v12 = v7;
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v11);
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v13);
  return v6;
}
