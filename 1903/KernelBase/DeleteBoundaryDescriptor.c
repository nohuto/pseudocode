/*
 * XREFs of DeleteBoundaryDescriptor @ 0x180080680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall DeleteBoundaryDescriptor(HANDLE BoundaryDescriptor)
{
  RtlDeleteBoundaryDescriptor((POBJECT_BOUNDARY_DESCRIPTOR)BoundaryDescriptor);
}
