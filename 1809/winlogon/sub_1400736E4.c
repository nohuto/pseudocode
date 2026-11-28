/*
 * XREFs of sub_1400736E4 @ 0x1400736E4
 * Callers:
 *     sub_140012534 @ 0x140012534 (sub_140012534.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140013230 @ 0x140013230 (sub_140013230.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14005EF9C @ 0x14005EF9C (sub_14005EF9C.c)
 *     sub_140060A60 @ 0x140060A60 (sub_140060A60.c)
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 *     sub_14007379C @ 0x14007379C (sub_14007379C.c)
 * Callees:
 *     sub_1400666F0 @ 0x1400666F0 (sub_1400666F0.c)
 *     sub_14006FCE4 @ 0x14006FCE4 (sub_14006FCE4.c)
 *     sub_14007EF14 @ 0x14007EF14 (sub_14007EF14.c)
 */

__int64 __fastcall sub_1400736E4(const char *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = sub_14007EF14();
  v5 = v4;
  if ( v4 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_14006FCE4(*((_QWORD *)off_1400A5178 + 2), 0x1Cu, (__int64)&unk_14008B430, a1, a2, v4);
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_1400666F0(*((_QWORD *)off_1400A5178 + 2), 0x1Du, (__int64)&unk_14008B430, a1, a2);
  }
  return v5;
}
