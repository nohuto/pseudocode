/*
 * XREFs of sub_180467C90 @ 0x180467C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 */

__int64 __fastcall sub_180467C90(__int64 a1)
{
  char v2; // cl
  unsigned int v3; // ebx

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x66u, (__int64)&unk_180645C90);
  *(_BYTE *)(a1 + 37) = 0;
  sub_18046F8A4(a1 - 8, 2LL, 0LL);
  v2 = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a1 + 36) = 0;
  v3 = v2 == 0 ? 0x8000000E : 0;
  if ( !v2 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x67u, (__int64)&unk_180645C90, v3);
  return v3;
}
