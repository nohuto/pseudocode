/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18009AC50
 * Callers:
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180070B00 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802478C0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v2; // eax
  int v4; // ecx
  unsigned int v6; // eax
  unsigned int v7; // edi
  void *v8; // r14
  DWORD v9; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v11; // rax
  __int64 v12; // rdx
  __int64 result; // rax
  unsigned int v14; // ecx

  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 12);
  if ( v2 == v4 )
  {
    v6 = v4 + 1;
    if ( (unsigned int)(v4 + 1) > 0xF )
    {
      _BitScanReverse(&v14, v6);
      v7 = (2 << v14) - 1;
      if ( !(2 << v14) )
      {
        if ( v6 == -1 )
          goto LABEL_14;
        v7 = -2;
      }
    }
    else
    {
      v7 = 15;
    }
    v8 = *(void **)a1;
    v9 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v8 )
      v11 = HeapReAlloc(ProcessHeap, v9, v8, v7);
    else
      v11 = HeapAlloc(ProcessHeap, v9, v7);
    if ( v11 )
    {
      *(_QWORD *)a1 = v11;
      v2 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 12) = v7;
      goto LABEL_8;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
LABEL_8:
  v12 = v2;
  result = *a2;
  *(_BYTE *)(v12 + *(_QWORD *)a1) = result;
  ++*(_DWORD *)(a1 + 8);
  return result;
}
