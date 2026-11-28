/*
 * XREFs of _lambda_209598155c50607f51ba742ec2ad40fc_::__lambda_209598155c50607f51ba742ec2ad40fc_ @ 0x18012082C
 * Callers:
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$5 @ 0x180120F2A (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateF_ea_180120F2A.c)
 * Callees:
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x18012084C (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_209598155c50607f51ba742ec2ad40fc_::__lambda_209598155c50607f51ba742ec2ad40fc_(__int64 *a1)
{
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)(a1 + 1));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
