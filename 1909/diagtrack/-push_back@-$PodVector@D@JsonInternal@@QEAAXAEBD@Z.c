/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1801F9EDC
 * Callers:
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F8BA4 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v2; // eax
  int v4; // ecx
  unsigned int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 12);
  if ( v2 == v4 )
  {
    v6 = v4 + 1;
    if ( (unsigned int)(v4 + 1) > 0xF )
    {
      _BitScanReverse(&v8, v6);
      v7 = (2 << v8) - 1;
      if ( !(2 << v8) )
      {
        if ( v6 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v7 = -2;
      }
    }
    else
    {
      v7 = 15;
    }
    *(_QWORD *)a1 = JsonInternal::PodVectorBase::Reallocate(*(void **)a1, v7, *(_BYTE *)(a1 + 16));
    v2 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 12) = v7;
  }
  v9 = v2;
  result = *a2;
  *(_BYTE *)(v9 + *(_QWORD *)a1) = result;
  ++*(_DWORD *)(a1 + 8);
  return result;
}
