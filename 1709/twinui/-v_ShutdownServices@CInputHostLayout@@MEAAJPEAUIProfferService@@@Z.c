/*
 * XREFs of ?v_ShutdownServices@CInputHostLayout@@MEAAJPEAUIProfferService@@@Z @ 0x1802A8DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::v_ShutdownServices(CInputHostLayout *this, IProfferService *__formal)
{
  CloseThreadpoolWork((PTP_WORK)this->_srwPerWindowNotificationQueuesLock.m_SRWLock.Value);
  return 0LL;
}
