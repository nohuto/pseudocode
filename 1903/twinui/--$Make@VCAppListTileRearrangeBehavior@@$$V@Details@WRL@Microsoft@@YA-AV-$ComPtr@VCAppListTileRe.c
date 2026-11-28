/*
 * XREFs of ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802ACDA0
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802AE68C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A7130 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802A7130.c)
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x1802B0A6C (--0CAppListTileRearrangeBehavior@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *__fastcall Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>(
        Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *result)
{
  CAppListTileRearrangeBehavior *v2; // rax
  CAppListTileRearrangeBehavior *v3; // rax
  CAppListTileRearrangeBehavior *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CAppListTileRearrangeBehavior *)operator new(0xA8uLL, &std::nothrow);
  if ( v2 )
  {
    CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
