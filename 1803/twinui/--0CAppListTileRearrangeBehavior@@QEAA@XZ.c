/*
 * XREFs of ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x1802243E4
 * Callers:
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x180220B44 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 * Callees:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802192B0 (--0CRearrangeBehavior@@QEAA@XZ.c)
 */

CAppListTileRearrangeBehavior *__fastcall CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(
        CAppListTileRearrangeBehavior *this)
{
  CRearrangeBehavior::CRearrangeBehavior(this);
  *(_QWORD *)this = &CAppListTileRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)this + 2) = &CRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 0;
  *(_QWORD *)((char *)this + 156) = 0LL;
  return this;
}
