/*
 * XREFs of PciCleanupCfgAccessLogList @ 0x1C001B418
 * Callers:
 *     PciDriverUnload @ 0x1C0066CA0 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciCleanupCfgAccessLogList()
{
  __int64 v0; // rcx
  _QWORD *v1; // rdx
  __int64 result; // rax

  while ( 1 )
  {
    result = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
      break;
    v0 = *(_QWORD *)PciCfgAccessLogListHead;
    if ( *(_QWORD *)(*(_QWORD *)PciCfgAccessLogListHead + 8LL) != PciCfgAccessLogListHead
      || (v1 = *(_QWORD **)(PciCfgAccessLogListHead + 8), *v1 != PciCfgAccessLogListHead) )
    {
      __fastfail(3u);
    }
    *v1 = v0;
    *(_QWORD *)(v0 + 8) = v1;
    ExFreePoolWithTag((PVOID)(result - 16), 0x42696350u);
  }
  return result;
}
