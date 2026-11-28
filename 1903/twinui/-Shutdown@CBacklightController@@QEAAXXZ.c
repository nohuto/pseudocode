/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ @ 0x18029AEDC
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x180051DA4 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x18029950C (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180402518 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBacklightController::Shutdown(CBacklightController *this)
{
  void *BrightnessNotify; // rcx
  void *AcDcNotify; // rcx

  BrightnessNotify = this->_BrightnessNotify;
  if ( BrightnessNotify )
  {
    PowerSettingUnregisterNotification(BrightnessNotify);
    AcDcNotify = this->_AcDcNotify;
    this->_BrightnessNotify = 0LL;
    if ( AcDcNotify )
    {
      PowerSettingUnregisterNotification(AcDcNotify);
      this->_AcDcNotify = 0LL;
    }
  }
}
