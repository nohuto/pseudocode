/*
 * XREFs of ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z @ 0x180315E58
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x18030F67C (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 * Callees:
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x1804704A0 (-SetScale@CPhysicsSmoother@@QEAAJNNII@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_SetSmoothersScale(DirectUI::Element **this, double a2, double a3)
{
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  unsigned int v8; // r8d
  unsigned int v9; // r9d

  DirectUI::Element::GetHeight(this[1]);
  CPhysicsSmoother::SetScale(this[262], a3, a2, v5, v4 - 9);
  CPhysicsSmoother::SetScale(this[261], a3, a2, v7, v6);
  CPhysicsSmoother::SetScale(this[265], a3, a2, v9, v8);
}
