/*
 * XREFs of ??_G?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@QAEPAXI@Z @ 0x698CBF9E
 * Callers:
 *     ?_GetLayoutList@MetadataLayout@@AAEPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAVElement@3@@Z @ 0x698CBDA1 (-_GetLayoutList@MetadataLayout@@AAEPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAVElem.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AAEXXZ @ 0x698CBF5C (-_FreeLayoutObjects@MetadataLayout@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

unsigned int *__thiscall DirectUI::DynamicArray<DirectUI::Element *,0>::`scalar deleting destructor'(
        unsigned int *this,
        int a2)
{
  unsigned int v3; // eax
  HANDLE ProcessHeap; // eax
  void *v6; // [esp-4h] [ebp-8h]

  v3 = *this;
  if ( (*this & 0x10000000) != 0 )
  {
    if ( this[1] )
    {
      v6 = (void *)this[1];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
      this[1] = 0;
      v3 = *this;
    }
    this[2] = 0;
  }
  *this = v3 & 0xE0000000;
  return this;
}
