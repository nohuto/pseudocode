/*
 * XREFs of ?Release@CItemCommandBase@@UEAAKXZ @ 0x180476BA0
 * Callers:
 *     ?Release@CItemCommandBase@@W7EAAKXZ @ 0x180123C10 (-Release@CItemCommandBase@@W7EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WCA@EAAKXZ @ 0x180123C20 (-Release@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WCI@EAAKXZ @ 0x180123C30 (-Release@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WDA@EAAKXZ @ 0x180123C40 (-Release@CItemCommandBase@@WDA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WDI@EAAKXZ @ 0x180123C50 (-Release@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WEA@EAAKXZ @ 0x180123C60 (-Release@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WEI@EAAKXZ @ 0x180123C70 (-Release@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WFA@EAAKXZ @ 0x180123C80 (-Release@CItemCommandBase@@WFA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WFI@EAAKXZ @ 0x180123C90 (-Release@CItemCommandBase@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CItemCommandBase::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>::Release(this);
}
