/*
 * XREFs of sub_18046CC08 @ 0x18046CC08
 * Callers:
 *     sub_1804704E0 @ 0x1804704E0 (sub_1804704E0.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_18046CD98 @ 0x18046CD98 (sub_18046CD98.c)
 */

__int64 __fastcall sub_18046CC08(__int64 a1)
{
  void *v2; // rcx

  while ( *(_BYTE *)(a1 + 45) )
  {
    v2 = off_1806D3008;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x53u, (__int64)&unk_180645C90);
    sub_180096A04((__int64)v2, (HANDLE *)(a1 + 120), 1u, 0xFFFFFFFF, 0x1CFFu, 4u);
    sub_18046CD98(a1);
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x5Au, (__int64)&unk_180645C90);
  sub_180062B8C(a1 + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 88LL))(*(_QWORD *)(a1 + 72), 0LL);
  return 0LL;
}
