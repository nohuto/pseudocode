/*
 * XREFs of ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18017F230
 * Callers:
 *     ?BeginTabOperation@DragViewTracker@@UEAAJAEBU_GUID@@0@Z @ 0x18017D030 (-BeginTabOperation@DragViewTracker@@UEAAJAEBU_GUID@@0@Z.c)
 *     ?BeginViewOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x18017D180 (-BeginViewOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x18017D360 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x18017C574 (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x18017F09C (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
        __int64 *a1,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  DragViewTracker::DragDropOperationInfo *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  const struct DragViewTracker::DragDropOperationInfo *v8; // rdx
  DragViewTracker::DragDropOperationInfo *result; // rax

  v4 = (DragViewTracker::DragDropOperationInfo *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 48;
    if ( v4 == (DragViewTracker::DragDropOperationInfo *)a1[2] )
    {
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(a1);
      v6 = *a1;
      v4 = (DragViewTracker::DragDropOperationInfo *)a1[1];
    }
    v8 = (const struct DragViewTracker::DragDropOperationInfo *)(v6 + 48 * v7);
  }
  else
  {
    if ( v4 == (DragViewTracker::DragDropOperationInfo *)a1[2] )
    {
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(a1);
      v4 = (DragViewTracker::DragDropOperationInfo *)a1[1];
    }
    v8 = a2;
  }
  result = DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(v4, v8);
  a1[1] += 48LL;
  return result;
}
