/*
 * XREFs of sub_14005DFC0 @ 0x14005DFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

void __fastcall sub_14005DFC0(PVOID a1)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x2Cu, (__int64)&unk_14008AEF8);
  }
  sub_140023DA8((PVOID)0x20004);
}
