/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1801F1320
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F09BC (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F0A28 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F0B84 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F0DFC (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800680B8 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

char __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, char *a2)
{
  unsigned int v2; // eax
  int v4; // edx
  __int64 v6; // rdx
  char result; // al

  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 12);
  if ( v2 == v4 )
  {
    JsonInternal::PodVector<char>::GrowTo(a1, v4 + 1);
    v2 = *(_DWORD *)(a1 + 8);
  }
  v6 = v2;
  result = *a2;
  *(_BYTE *)(v6 + *(_QWORD *)a1) = *a2;
  ++*(_DWORD *)(a1 + 8);
  return result;
}
