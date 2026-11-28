/*
 * XREFs of ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F87F8
 * Callers:
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1801F8CC0 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F8DF4 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9D04 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801FA234 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall JsonInternal::PodVector<char>::GetAppendPointer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  void *v7; // rax

  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 > *(_DWORD *)(a1 + 12) - v3 )
  {
    v4 = v3 + a2;
    if ( v3 + a2 >= v3 )
    {
      if ( v4 <= 0xF )
      {
        v5 = 15;
LABEL_8:
        v7 = JsonInternal::PodVectorBase::Reallocate(*(void **)a1, v5, *(_BYTE *)(a1 + 16));
        v3 = *(_DWORD *)(a1 + 8);
        *(_QWORD *)a1 = v7;
        *(_DWORD *)(a1 + 12) = v5;
        return *(_QWORD *)a1 + v3;
      }
      _BitScanReverse(&v6, v4);
      v5 = (2 << v6) - 1;
      if ( 2 << v6 )
        goto LABEL_8;
      if ( v4 != -1 )
      {
        v5 = -2;
        goto LABEL_8;
      }
    }
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
  return *(_QWORD *)a1 + v3;
}
