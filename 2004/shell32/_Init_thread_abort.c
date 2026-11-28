/*
 * XREFs of _Init_thread_abort @ 0x180112230
 * Callers:
 *     _IsPublisherSignatureValidForType_::_1_::dtor$1 @ 0x180122501 (_IsPublisherSignatureValidForType_--_1_--dtor$1.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$0 @ 0x1801234D1 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1806D6278);
  *a1 = 0;
  LeaveCriticalSection(&stru_1806D6278);
  return Init_thread_notify();
}
