/*
 * XREFs of sub_1C002A230 @ 0x1C002A230
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 */

__int64 __fastcall sub_1C002A230(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx

  v2 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 4, 69, (__int64)&unk_1C001E178);
  }
  if ( *(_BYTE *)(a1 + 24) )
    v4 = sub_1C002A300(a1, v2);
  else
    v4 = sub_1C002B9B0(a1, v2);
  v6 = v4;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v5) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v5, 4, 70, (__int64)&unk_1C001E178);
  }
  return v6;
}
