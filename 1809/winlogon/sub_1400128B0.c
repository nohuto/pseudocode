/*
 * XREFs of sub_1400128B0 @ 0x1400128B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012534 @ 0x140012534 (sub_140012534.c)
 *     sub_14001310C @ 0x14001310C (sub_14001310C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_1400128B0(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  int v4; // eax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 60LL, &unk_14008B1E8);
  }
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  if ( (unsigned __int8)sub_14001310C() )
    v4 = 0;
  else
    v4 = sub_140012534(v2);
  LOBYTE(v3) = v4 != 0;
  return sub_140012CF0(v3, 0LL);
}
