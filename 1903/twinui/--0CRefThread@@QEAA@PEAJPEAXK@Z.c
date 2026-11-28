/*
 * XREFs of ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x180047A10
 * Callers:
 *     ??0CDuiRefThread@@QEAA@PEAJ_N@Z @ 0x1800479AC (--0CDuiRefThread@@QEAA@PEAJ_N@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall CRefThread::CRefThread(CRefThread *this, int *pcRef, void *threadId, unsigned int a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->_hEvent = 0LL;
  this->__vftable = (CRefThread_vtbl *)CRefThread::`vftable';
  this->_idThread = a4;
  this->_pcRef = pcRef;
  *pcRef = 1;
}
