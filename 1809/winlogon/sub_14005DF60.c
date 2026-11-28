/*
 * XREFs of sub_14005DF60 @ 0x14005DF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_1400701F8 @ 0x1400701F8 (sub_1400701F8.c)
 */

__int64 __fastcall sub_14005DF60(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x24u, (__int64)&unk_14008AE50);
  }
  sub_1400701F8(v1);
  return sub_14005DE54(v1);
}
