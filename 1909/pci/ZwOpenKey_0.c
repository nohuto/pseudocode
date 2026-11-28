/*
 * XREFs of ZwOpenKey_0 @ 0x1C000D741
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C003F130 (ArbBuildAssignmentOrdering.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00464C0 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0047BFC (ArbAddInaccessibleAllocationRange.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwOpenKey_0(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  return ZwOpenKey(KeyHandle, DesiredAccess, ObjectAttributes);
}
