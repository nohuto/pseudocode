/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YGJPAPAUIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Z @ 0x69AD2BB6
 * Callers:
 *     ?CSimpleItemResources_CreateInstance@@YGJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@ABU_GUID@@PAPAX@Z @ 0x69AD306C (-CSimpleItemResources_CreateInstance@@YGJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSimpleItemResources@@QAE@XZ @ 0x69AD2E0D (--0CSimpleItemResources@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@@Z @ 0x69AD3B0C (-RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecuri.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources,IShellItemResources,IShellItem * &,IBindCtx * &,IInternetSecurityManager * &>(
        _DWORD *a1,
        struct IShellItem **a2,
        struct IBindCtx **a3,
        struct IInternetSecurityManager **a4)
{
  void *v6; // eax
  int v7; // esi
  CSimpleItemResources *v8; // ebx
  CSimpleItemResources *v10; // [esp+10h] [ebp-14h] BYREF
  void *v11; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]

  *a1 = 0;
  v12 = 0;
  v6 = operator new(0x40u);
  v11 = v6;
  if ( v6 )
  {
    v8 = CSimpleItemResources::CSimpleItemResources((CSimpleItemResources *)v6);
    LOBYTE(v12) = 1;
    v11 = 0;
    v10 = v8;
    v7 = CSimpleItemResources::RuntimeClassInitialize(v8, *a2, *a3, *a4);
    if ( v7 >= 0 )
      v7 = (**(int (__thiscall ***)(_DWORD, CSimpleItemResources *, GUID *, _DWORD *))v8)(
             **(_DWORD **)v8,
             v8,
             &_GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
             a1);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v10);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v11);
  return v7;
}
