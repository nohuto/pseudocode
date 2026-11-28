/*
 * XREFs of sub_14005BEB0 @ 0x14005BEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_14005BEB0()
{
  int v0; // eax
  int v1; // ebx

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xA7u, (__int64)&unk_14008AE40);
  }
  v0 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)sub_14005ADD0, 0LL, 0LL);
  v1 = v0;
  if ( v0 < 0 )
  {
    RtlNtStatusToDosError(v0);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xA8u, (__int64)&unk_14008AE40, v1);
    }
  }
  return sub_140012CF0();
}
