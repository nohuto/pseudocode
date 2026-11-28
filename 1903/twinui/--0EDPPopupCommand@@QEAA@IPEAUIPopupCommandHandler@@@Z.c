/*
 * XREFs of ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x180370364
 * Callers:
 *     ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x1803700F8 (--$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x18012068C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@X.c)
 */

void __fastcall EDPPopupCommand::EDPPopupCommand(
        EDPPopupCommand *this,
        unsigned int uCommandId,
        IPopupCommandHandler *pHandler)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(this);
  this->_uCommandId = uCommandId;
  this->__vftable = (EDPPopupCommand_vtbl *)EDPPopupCommand::`vftable';
  this->_spHandler.ptr_ = pHandler;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spHandler);
}
