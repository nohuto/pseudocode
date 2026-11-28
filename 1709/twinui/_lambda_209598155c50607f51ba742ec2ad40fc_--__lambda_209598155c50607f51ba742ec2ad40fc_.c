/*
 * XREFs of _lambda_209598155c50607f51ba742ec2ad40fc_::__lambda_209598155c50607f51ba742ec2ad40fc_ @ 0x1801DD474
 * Callers:
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$5 @ 0x1801DDC11 (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateF_ea_1801DDC11.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801DD4A8 (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

void __fastcall lambda_209598155c50607f51ba742ec2ad40fc_::__lambda_209598155c50607f51ba742ec2ad40fc_(__int64 *a1)
{
  __int64 v2; // rcx

  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
