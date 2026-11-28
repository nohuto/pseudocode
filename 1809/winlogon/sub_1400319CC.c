/*
 * XREFs of sub_1400319CC @ 0x1400319CC
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_1400319CC()
{
  ULONG v0; // ebx
  int v1; // eax
  unsigned int v2; // edi

  v0 = 0;
  v1 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)sub_140031980, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    v0 = RtlNtStatusToDosError(v1);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_14008B798, v2);
    }
  }
  return v0;
}
