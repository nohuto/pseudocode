/*
 * XREFs of ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x18038F3B0
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180397460 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x180398900 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CPublishMessageAsyncContext *__fastcall CPublishMessageAsyncContext::`scalar deleting destructor'(
        CPublishMessageAsyncContext *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
