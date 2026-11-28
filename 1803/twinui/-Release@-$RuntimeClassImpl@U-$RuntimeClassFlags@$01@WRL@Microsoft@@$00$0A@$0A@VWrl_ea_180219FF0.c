/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180219FF0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18006E9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorI.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x180220B44 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x180220D08 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802221C0 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 28), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 152LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
