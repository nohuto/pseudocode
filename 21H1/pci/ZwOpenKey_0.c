/*
 * XREFs of ZwOpenKey_0 @ 0x1C0011135
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C00459D0 (ArbBuildAssignmentOrdering.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004B004 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C004D4E4 (ArbAddInaccessibleAllocationRange.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwOpenKey_0(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  return ZwOpenKey(KeyHandle, DesiredAccess, ObjectAttributes);
}
