/*
 * XREFs of sub_18029EA20 @ 0x18029EA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_18029ECC4 @ 0x18029ECC4 (sub_18029ECC4.c)
 */

HRESULT __fastcall sub_18029EA20(__int64 a1, const WCHAR *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = sub_18029ECC4();
  *(_DWORD *)(a1 + 40) = v4;
  if ( v4 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x18u, (__int64)&unk_18062FBC0);
  v5 = SHCORE_190(&unk_180601A70);
  *(_DWORD *)(a1 + 44) = v5;
  if ( v5 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x19u, (__int64)&unk_18062FBC0);
  return SHStrDupW(a2, (LPWSTR *)(a1 + 16));
}
