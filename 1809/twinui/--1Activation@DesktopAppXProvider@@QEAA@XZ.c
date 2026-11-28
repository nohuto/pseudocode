/*
 * XREFs of ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x18016F598
 * Callers:
 *     _DesktopAppXActivator::ActivateWithOptionsAndArgs_::_1_::dtor$0 @ 0x18016F9F3 (_DesktopAppXActivator--ActivateWithOptionsAndArgs_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016FE34 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DesktopAppXProvider::Activation::~Activation(DesktopAppXProvider::Activation *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::Activation::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
