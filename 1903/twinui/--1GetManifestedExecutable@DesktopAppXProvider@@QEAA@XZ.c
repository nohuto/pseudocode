/*
 * XREFs of ??1GetManifestedExecutable@DesktopAppXProvider@@QEAA@XZ @ 0x18018F0E8
 * Callers:
 *     _ApplicationIdentityInfo::GetManifestedExecutable_::_1_::dtor$0 @ 0x18018FF62 (_ApplicationIdentityInfo--GetManifestedExecutable_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018FAC4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall DesktopAppXProvider::GetManifestedExecutable::~GetManifestedExecutable(
        DesktopAppXProvider::GetManifestedExecutable *this)
{
  this->__vftable = (DesktopAppXProvider::GetManifestedExecutable_vtbl *)DesktopAppXProvider::GetManifestedExecutable::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
