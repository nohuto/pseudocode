/*
 * XREFs of ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180092400
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180090E60 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180091E60 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180092514 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVector<char>::GrowTo(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // edi
  void *v5; // rbp
  DWORD v6; // esi
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  if ( a2 <= 0xF )
  {
    v4 = 15;
  }
  else
  {
    _BitScanReverse(&v3, a2);
    v4 = (2 << v3) - 1;
    if ( !(2 << v3) )
    {
      if ( a2 == -1 )
        goto LABEL_12;
      v4 = -2;
    }
  }
  v5 = *(void **)a1;
  v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( v5 )
    result = HeapReAlloc(ProcessHeap, v6, v5, v4);
  else
    result = HeapAlloc(ProcessHeap, v6, v4);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_12:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
  *(_QWORD *)a1 = result;
  *(_DWORD *)(a1 + 12) = v4;
  return result;
}
