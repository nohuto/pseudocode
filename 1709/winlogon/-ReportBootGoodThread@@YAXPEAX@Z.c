/*
 * XREFs of ?ReportBootGoodThread@@YAXPEAX@Z @ 0x14002F930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall ReportBootGoodThread(LPVOID a1)
{
  return NotifyBootConfigStatus(1);
}
