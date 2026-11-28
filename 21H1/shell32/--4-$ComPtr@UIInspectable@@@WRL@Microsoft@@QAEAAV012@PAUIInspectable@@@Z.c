/*
 * XREFs of ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z @ 0x69AC9F2D
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF8B0 (-put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCB984 (-RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@.c)
 *     ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z @ 0x69CF0B00 (-put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0B30 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@Vi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IInspectable>::operator=(int *this, int a2)
{
  int v4; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v4);
    v4 = *this;
    *this = a2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v4);
  }
  return this;
}
