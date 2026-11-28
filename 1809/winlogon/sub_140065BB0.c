/*
 * XREFs of sub_140065BB0 @ 0x140065BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140065BB0(__int64 a1)
{
  __int64 result; // rax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x11u, (__int64)&unk_1400922E0);
  }
  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(*(_QWORD *)(result + 24) + 484LL) = 0;
  return result;
}
