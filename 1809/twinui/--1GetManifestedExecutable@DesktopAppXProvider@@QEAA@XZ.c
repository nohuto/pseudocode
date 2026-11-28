/*
 * XREFs of ??1GetManifestedExecutable@DesktopAppXProvider@@QEAA@XZ @ 0x18016F6B8
 * Callers:
 *     _ApplicationIdentityInfo::GetManifestedExecutable_::_1_::dtor$0 @ 0x180170382 (_ApplicationIdentityInfo--GetManifestedExecutable_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016FEE0 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall DesktopAppXProvider::GetManifestedExecutable::~GetManifestedExecutable(
        DesktopAppXProvider::GetManifestedExecutable *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::GetManifestedExecutable::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
