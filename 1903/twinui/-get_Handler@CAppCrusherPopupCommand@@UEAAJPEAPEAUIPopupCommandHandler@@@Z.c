/*
 * XREFs of ?get_Handler@CAppCrusherPopupCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z @ 0x18012E330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppCrusherPopupCommand::get_Handler(EDPPopupCommand *this, IPopupCommandHandler **ppHandler)
{
  Microsoft::WRL::ComPtr<IPopupCommandHandler> *p_spHandler; // rbx

  p_spHandler = &this->_spHandler;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spHandler);
  *ppHandler = p_spHandler->ptr_;
  return 0LL;
}
