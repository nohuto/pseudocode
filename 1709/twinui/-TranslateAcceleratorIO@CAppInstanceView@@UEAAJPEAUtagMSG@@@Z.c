/*
 * XREFs of ?TranslateAcceleratorIO@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x1803448B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorIO(CAppInstanceView *this, tagMSG *msg)
{
  return (*(__int64 (__fastcall **)(_QWORD, tagMSG *))(**(_QWORD **)&this->_fHostedApplicationTerminated + 40LL))(
           *(_QWORD *)&this->_fHostedApplicationTerminated,
           msg);
}
