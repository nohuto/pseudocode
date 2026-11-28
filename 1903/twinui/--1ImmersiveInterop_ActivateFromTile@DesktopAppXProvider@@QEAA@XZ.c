/*
 * XREFs of ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801941FC
 * Callers:
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::__lambda_61f6224c0980ca8388a5a985b192704f_ @ 0x1801941D4 (_lambda_61f6224c0980ca8388a5a985b192704f_--__lambda_61f6224c0980ca8388a5a985b192704f_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___::_scalar_deleting_destructor_ @ 0x1801944D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___--_scala.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x180194530 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$0 @ 0x18019480D (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateFromTile_--_1_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018FA18 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(
        DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *this)
{
  this->__vftable = (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile_vtbl *)DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
