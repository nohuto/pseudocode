/*
 * XREFs of ??1?$AutoPtrRtlHeap@E@@QEAA@XZ @ 0x180023A70
 * Callers:
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180023A80 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800DBDEC (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AutoPtrRtlHeap<unsigned char>::~AutoPtrRtlHeap<unsigned char>(_QWORD *a1)
{
  return AutoPtrRtlHeapDeallocate<unsigned char>(*a1);
}
