/*
 * XREFs of ??$_Cleanup@UIItemCommand@Storage@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YGXQAPAUIItemCommand@Storage@Internal@3@I@Z @ 0x69C56EC0
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@123@IPAPAUIItemCommand@Storage@Internal@3@PAI@Z @ 0x69C56EFA (--$_IteratorGetMany@U-$IIterator_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@123@IIPAPAUIItemCommand@Storage@Internal@3@PAI@Z @ 0x69C56FC6 (--$_VectorGetMany@U-$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foun.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Internal::Storage::IItemCommand,unsigned int>(
        int a1,
        unsigned int a2)
{
  int result; // eax
  unsigned int i; // edi

  result = a1;
  for ( i = 0; i < a2; ++i )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(result + 4 * i) + 8))(
      *(_DWORD *)(**(_DWORD **)(result + 4 * i) + 8),
      *(_DWORD *)(result + 4 * i));
    result = a1;
    *(_DWORD *)(a1 + 4 * i) = 0;
  }
  return result;
}
