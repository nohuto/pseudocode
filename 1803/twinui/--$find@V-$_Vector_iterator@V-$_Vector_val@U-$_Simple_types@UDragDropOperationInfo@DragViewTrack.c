/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x18017C480
 * Callers:
 *     ?GetOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z @ 0x18017DFE0 (-GetOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z.c)
 *     ?GetOperationTab@DragViewTracker@@UEAAJAEBU_GUID@@PEAU2@@Z @ 0x18017E070 (-GetOperationTab@DragViewTracker@@UEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?GetOperationView@DragViewTracker@@UEAAJAEBU_GUID@@PEAPEAUIImmersiveApplication@@@Z @ 0x18017E1F0 (-GetOperationView@DragViewTracker@@UEAAJAEBU_GUID@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x18017E4B0 (-ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x18017E840 (-UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rax

  while ( a2 != a3 )
  {
    v4 = *a4 - *a2;
    if ( *a4 == *a2 )
      v4 = a4[1] - a2[1];
    if ( !v4 )
      break;
    a2 += 6;
  }
  *a1 = a2;
  return a1;
}
