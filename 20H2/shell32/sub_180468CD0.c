/*
 * XREFs of sub_180468CD0 @ 0x180468CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 */

__int64 __fastcall sub_180468CD0(__int64 a1, _QWORD *a2)
{
  char v4; // cl
  unsigned int v5; // ebx
  _DWORD *v6; // rax

  *a2 = 0LL;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x68u, (__int64)&unk_180645C90);
  *(_BYTE *)(a1 + 37) = 0;
  sub_18046F8A4(a1 - 8, 2LL, 0LL);
  v4 = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a1 + 36) = 0;
  v5 = v4 == 0 ? 0x8000000E : 0;
  if ( v4 )
  {
    v6 = CoTaskMemAlloc(0x18uLL);
    if ( v6 )
    {
      v5 = 0;
      v6[4] = *(_DWORD *)(a1 + 56);
      *v6 = *(_DWORD *)(a1 + 40);
      *((_QWORD *)v6 + 1) = *(_QWORD *)(a1 + 48);
      *(_OWORD *)(a1 + 40) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      *a2 = v6;
      return v5;
    }
    v5 = -2147024882;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x69u, (__int64)&unk_180645C90, v5);
  return v5;
}
