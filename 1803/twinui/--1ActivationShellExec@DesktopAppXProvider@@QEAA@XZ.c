/*
 * XREFs of ??1ActivationShellExec@DesktopAppXProvider@@QEAA@XZ @ 0x18011C3D0
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$5 @ 0x18011D9F2 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011CB18 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall DesktopAppXProvider::ActivationShellExec::~ActivationShellExec(
        DesktopAppXProvider::ActivationShellExec *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::ActivationShellExec::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
