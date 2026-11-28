/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAUIServiceProvider@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAPAUIUnknown@@@Z @ 0x69A96B04
 * Callers:
 *     ?_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E0C0 (-_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COpenWithTypeOverride@@QAE@XZ @ 0x69A96E31 (--0COpenWithTypeOverride@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IUnknown * &>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        int *a3)
{
  void *v4; // eax
  int v5; // esi
  COpenWithTypeOverride *v6; // ebx
  _DWORD *v7; // edx
  const unsigned __int16 *v8; // edi
  void (__thiscall *v9)(_DWORD, COpenWithTypeOverride *, int); // ecx
  int v11; // [esp-4h] [ebp-2Ch]
  COpenWithTypeOverride *v12; // [esp+10h] [ebp-18h] BYREF
  _DWORD *v13; // [esp+14h] [ebp-14h]
  void *v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  v13 = a1;
  *a1 = 0;
  v15 = 0;
  v4 = operator new(0x28u);
  v14 = v4;
  if ( v4 )
  {
    v6 = COpenWithTypeOverride::COpenWithTypeOverride((COpenWithTypeOverride *)v4);
    LOBYTE(v15) = 1;
    v7 = *(_DWORD **)v6;
    v8 = *a2;
    v11 = *a3;
    v14 = 0;
    v9 = (void (__thiscall *)(_DWORD, COpenWithTypeOverride *, int))v7[3];
    v12 = v6;
    v9(v9, v6, v11);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char **)v6 + 7,
           v8,
           0xFFFFFFFF);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, COpenWithTypeOverride *, GUID *, _DWORD *))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             v13);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v12);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v14);
  return v5;
}
