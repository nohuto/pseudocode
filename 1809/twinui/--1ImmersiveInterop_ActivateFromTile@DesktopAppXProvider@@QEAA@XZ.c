/*
 * XREFs of ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801741FC
 * Callers:
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::__lambda_209598155c50607f51ba742ec2ad40fc_ @ 0x1801741D4 (_lambda_209598155c50607f51ba742ec2ad40fc_--__lambda_209598155c50607f51ba742ec2ad40fc_.c)
 *     ??_G?$CTaskWrapper@V_lambda_209598155c50607f51ba742ec2ad40fc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801745D0 (--_G-$CTaskWrapper@V_lambda_209598155c50607f51ba742ec2ad40fc_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x180174630 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$0 @ 0x180174914 (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateFromTile_--_1_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016FE34 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(
        DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
