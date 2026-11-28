/*
 * XREFs of ??$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Z @ 0x69CA3721
 * Callers:
 *     ?CLocationFolderUI_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69CA381A (-CLocationFolderUI_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QAE@XZ @ 0x69AEED23 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CLocationFolderUI@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@@Z @ 0x69CA38F2 (-RuntimeClassInitialize@CLocationFolderUI@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLocationFolderUI,IShellFolder,_ITEMIDLIST_ABSOLUTE const * &,IShellItem * &>(
        _DWORD *a1,
        const struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellItem **a3)
{
  CLocationFolderUI *v5; // eax
  CLocationFolderUI *v6; // esi
  int v7; // edi
  CLocationFolderUI *v9; // [esp+Ch] [ebp-8h] BYREF
  CLocationFolderUI *v10; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CLocationFolderUI *)operator new(0x14u);
  v6 = v5;
  v10 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>(v5);
    *(_DWORD *)v6 = &CLocationFolderUI::`vftable';
    *((_DWORD *)v6 + 3) = 0;
    *((_DWORD *)v6 + 4) = 0;
    v10 = 0;
    v9 = v6;
    v7 = CLocationFolderUI::RuntimeClassInitialize(v6, *a2, *a3);
    if ( v7 >= 0 )
      v7 = (**(int (__thiscall ***)(_DWORD, CLocationFolderUI *, GUID *, _DWORD *))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             a1);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v9);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>((void **)&v10);
  return v7;
}
