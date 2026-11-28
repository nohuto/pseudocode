/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1802A5EF8
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x180085E48 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x1802A48E8 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180462754 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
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
