/*
 * XREFs of ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x18035BDB0
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180363D50 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x1803651D0 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CPublishMessageAsyncContext *__fastcall CPublishMessageAsyncContext::`scalar deleting destructor'(
        CPublishMessageAsyncContext *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  operator delete(this);
  return this;
}
