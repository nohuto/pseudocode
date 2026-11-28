/*
 * XREFs of ??$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801D9430
 * Callers:
 *     ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801DB630 (-_Reallocate@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInf.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // rdx
  __int64 i; // rbx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v8 = a3;
  try
  {
    while ( a1 != a2 )
    {
      *(_OWORD *)a3 = *(_OWORD *)a1;
      v4 = (_QWORD *)(a1 + 16);
      *(_QWORD *)(a3 + 16) = 0LL;
      if ( a3 + 16 != a1 + 16 )
      {
        *(_QWORD *)(a3 + 16) = *v4;
        *v4 = 0LL;
      }
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 24);
      *(_OWORD *)(a3 + 28) = *(_OWORD *)(a1 + 28);
      *(_QWORD *)(a3 + 44) = *(_QWORD *)(a1 + 44);
      a3 += 56LL;
      v7 = a3;
      a1 += 56LL;
    }
  }
  catch ( ... )
  {
    for ( i = v8; i != v7; i += 56LL )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(i + 16));
    throw;
  }
  return a3;
}
