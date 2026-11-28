/*
 * XREFs of ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x180195534
 * Callers:
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180195820 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x180195890 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1801958DC (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180195964 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x180195D6C (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x180195DC0 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 *     ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x180195E08 (-RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180195578 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

__int64 __fastcall JsonInternal::PodVector<char>::GetAppendPointer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rdx

  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 > *(_DWORD *)(a1 + 12) - v3 )
  {
    v4 = v3 + a2;
    if ( (unsigned int)v4 < v3 )
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    JsonInternal::PodVector<char>::GrowTo(a1, v4);
    v3 = *(_DWORD *)(a1 + 8);
  }
  return *(_QWORD *)a1 + v3;
}
