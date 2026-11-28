/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18004A300
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        IServiceProvider *__formal,
        IProfferService *a3)
{
  unsigned int v4; // edi
  IImmersiveWindowMessageNotificationInternal **v5; // rax

  v4 = 0;
  v5 = (IImmersiveWindowMessageNotificationInternal **)SHCreateWorkerWindowW(
                                                         CImmersiveWindowMessageService::s_MessageMsgWndProc,
                                                         0LL,
                                                         0LL,
                                                         0LL,
                                                         0LL,
                                                         &this[-1]._rgPowerSetting);
  this->_eventSinks._spaSinks._parray = v5;
  if ( !v5 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
