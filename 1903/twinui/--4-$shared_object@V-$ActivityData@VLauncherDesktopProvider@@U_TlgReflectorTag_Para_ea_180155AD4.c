/*
 * XREFs of ??4?$shared_object@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x180155AD4
 * Callers:
 *     ??4?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801559D0 (--4-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180166A98 (-reset@-$shared_object@V-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag__ea_180166A98.c)
 */

wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType> > *__fastcall wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>>::operator=(
        wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType> > *this,
        const wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType> > *other)
{
  wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax

  wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(this);
  m_pCopy = other->m_pCopy;
  this->m_pCopy = other->m_pCopy;
  if ( m_pCopy )
    _InterlockedIncrement(&m_pCopy->m_refCount);
  return this;
}
