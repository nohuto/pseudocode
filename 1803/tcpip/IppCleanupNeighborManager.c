/*
 * XREFs of IppCleanupNeighborManager @ 0x1C0157A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupNeighborManager()
{
  if ( IppNSWorkItem )
    IoFreeWorkItem(IppNSWorkItem);
}
