/*
 * XREFs of ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F07D0
 * Callers:
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x1801F0A9C (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1801F0AF0 (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F0B84 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x1801F0F98 (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x1801F0FF4 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 *     ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x1801F1040 (-RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800680B8 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

__int64 __fastcall JsonInternal::PodVector<char>::GetAppendPointer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // edx

  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 > *(_DWORD *)(a1 + 12) - v3 )
  {
    v4 = v3 + a2;
    if ( v4 < v3 )
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    JsonInternal::PodVector<char>::GrowTo(a1, v4);
    v3 = *(_DWORD *)(a1 + 8);
  }
  return *(_QWORD *)a1 + v3;
}
