/*
 * XREFs of ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x1803565D4
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x18035E5E0 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x18035FA80 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPublishMessageAsyncContext *__fastcall CPublishMessageAsyncContext::`scalar deleting destructor'(
        CPublishMessageAsyncContext *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  CZeroInitNew::operator delete(this);
  return this;
}
