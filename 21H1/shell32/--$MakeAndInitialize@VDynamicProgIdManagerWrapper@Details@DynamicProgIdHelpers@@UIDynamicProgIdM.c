/*
 * XREFs of ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x6998844E
 * Callers:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QAE@XZ @ 0x699886F8 (--0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QAE@XZ.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ?RuntimeClassInitialize@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QAEJXZ @ 0x699894F0 (-RuntimeClassInitialize@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QAEJXZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>(
        _DWORD *this)
{
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *v1; // eax
  int v2; // ebx
  _DWORD **v3; // edi
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *v4; // ecx
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *v7; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  *this = 0;
  v8 = 0;
  v1 = (DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *)operator new(0x24u);
  v7 = v1;
  if ( v1 )
  {
    v3 = (_DWORD **)DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::DynamicProgIdManagerWrapper(v1);
    LOBYTE(v8) = 1;
    v7 = 0;
    v2 = DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::RuntimeClassInitialize(v4);
    if ( v2 >= 0 )
      v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v3)(
             **v3,
             v3,
             &_GUID_cb814b2c_1013_5575_b900_2cf392e8c050,
             this);
    LOBYTE(v8) = 0;
    if ( v3 )
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v7);
  return v2;
}
