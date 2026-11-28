/*
 * XREFs of sub_1400640C0 @ 0x1400640C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_1400640C0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xD9u, (__int64)&unk_14008B0A0);
  }
  sub_14000CDD0(*(_QWORD *)(v1 + 16), 0, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 224LL) = 1;
  return 0LL;
}
