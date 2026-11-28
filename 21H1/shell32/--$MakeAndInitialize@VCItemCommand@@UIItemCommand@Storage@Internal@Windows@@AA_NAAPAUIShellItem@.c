/*
 * XREFs of ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AAI@Details@WRL@Microsoft@@YGJPAPAUIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AAI@Z @ 0x69C56DA0
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x69C5950F (-_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CItemCommand@@QAE@XZ @ 0x69C573C4 (--0CItemCommand@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z @ 0x69C59324 (-RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
        _DWORD *a1,
        bool *a2,
        struct IShellItem **a3,
        struct IContextMenu **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        const unsigned __int16 **a8,
        unsigned int *a9)
{
  void *v9; // eax
  int v10; // esi
  unsigned int v12; // [esp-4h] [ebp-34h]
  CItemCommand *v13; // [esp+10h] [ebp-20h] BYREF
  _DWORD *v14; // [esp+14h] [ebp-1Ch]
  CItemCommand *v15; // [esp+18h] [ebp-18h]
  bool *v16; // [esp+1Ch] [ebp-14h]
  void *v17; // [esp+20h] [ebp-10h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]

  v16 = a2;
  v14 = a1;
  *a1 = 0;
  v18 = 0;
  v9 = operator new(0x94u);
  v17 = v9;
  if ( v9 )
  {
    v15 = CItemCommand::CItemCommand((CItemCommand *)v9);
    LOBYTE(v18) = 1;
    v13 = v15;
    v12 = *a9;
    v17 = 0;
    v10 = CItemCommand::RuntimeClassInitialize(v15, *v16, *a3, *a4, *a5, a6, a7, *a8, v12);
    if ( v10 >= 0 )
      v10 = (**(int (__thiscall ***)(_DWORD, CItemCommand *, GUID *, _DWORD *))v15)(
              **(_DWORD **)v15,
              v15,
              &_GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85,
              v14);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v13);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v17);
  return v10;
}
