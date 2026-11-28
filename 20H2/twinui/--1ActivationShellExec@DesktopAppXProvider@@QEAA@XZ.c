/*
 * XREFs of ??1ActivationShellExec@DesktopAppXProvider@@QEAA@XZ @ 0x18000F6F4
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$6 @ 0x1800DA3C2 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$6.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000F79C (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall DesktopAppXProvider::ActivationShellExec::~ActivationShellExec(
        DesktopAppXProvider::ActivationShellExec *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::ActivationShellExec::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
