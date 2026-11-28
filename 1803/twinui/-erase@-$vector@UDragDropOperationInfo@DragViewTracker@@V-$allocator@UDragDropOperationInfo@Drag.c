/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x18017F158
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x18017E4B0 (-ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x18017E840 (-UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *v6; // rdi
  __int64 *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 *v11; // rsi
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(__int64 **)(a1 + 8);
  v7 = (__int64 *)(a3 + 48);
  if ( (__int64 *)(a3 + 48) != v6 )
  {
    v8 = a3 + 16;
    do
    {
      *(_OWORD *)(v8 - 16) = *(_OWORD *)v7;
      v9 = 0LL;
      v10 = (__int64 *)(v8 + 48);
      if ( &v13 != (__int64 *)(v8 + 48) )
      {
        v9 = *v10;
        *v10 = 0LL;
      }
      v13 = *(_QWORD *)v8;
      *(_QWORD *)v8 = v9;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v8 + 56);
      *(_OWORD *)(v8 + 12) = *(_OWORD *)(v8 + 60);
      v7 += 6;
      v8 += 48LL;
    }
    while ( v7 != v6 );
    v6 = *(__int64 **)(a1 + 8);
  }
  v11 = v6 - 6;
  do
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11 + 2);
    v11 += 6;
  }
  while ( v11 != v6 );
  *(_QWORD *)(a1 + 8) -= 48LL;
  *a2 = a3;
  return a2;
}
