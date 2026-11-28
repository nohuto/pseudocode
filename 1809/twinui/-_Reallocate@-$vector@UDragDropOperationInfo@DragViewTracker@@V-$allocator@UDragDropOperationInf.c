/*
 * XREFs of ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801DB630
 * Callers:
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801DBA74 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801D9430 (--$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V-$allocator@UDragDropOperatio.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 *v5; // r12
  __int64 *v6; // rdi
  __int64 v7; // r15
  char *result; // rax
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x492492492492492LL || (v4 = (char *)operator new(56 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (__int64 *)a1[1];
  v6 = (__int64 *)*a1;
  v7 = ((__int64)v5 - *a1) / 56;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6 + 2);
        v6 += 7;
      }
      while ( v6 != v5 );
      v6 = (__int64 *)*a1;
    }
    operator delete(v6);
  }
  a1[2] = (__int64)&v4[56 * a2];
  result = &v4[56 * v7];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
