/*
 * XREFs of ?Attach@?$ComPtr@VSimpleWindowChainLink@@@WRL@Microsoft@@QEAAXPEAVSimpleWindowChainLink@@@Z @ 0x1802C9F5C
 * Callers:
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802C6070 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CE2B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObj_ea_1802CE2B0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<SimpleWindowChainLink>::Attach(
        Microsoft::WRL::ComPtr<SimpleWindowChainLink> *this,
        SimpleWindowChainLink *other)
{
  SimpleWindowChainLink *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::Release(ptr);
  this->ptr_ = other;
}
