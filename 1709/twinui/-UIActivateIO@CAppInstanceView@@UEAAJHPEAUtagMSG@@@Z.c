/*
 * XREFs of ?UIActivateIO@CAppInstanceView@@UEAAJHPEAUtagMSG@@@Z @ 0x1803448F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::UIActivateIO(CAppInstanceView *this, __int64 active, tagMSG *msg)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, tagMSG *))(**(_QWORD **)&this->_fHostedApplicationTerminated + 24LL))(
           *(_QWORD *)&this->_fHostedApplicationTerminated,
           active,
           msg);
}
