/*
 * XREFs of sub_18046824C @ 0x18046824C
 * Callers:
 *     sub_18046DF08 @ 0x18046DF08 (sub_18046DF08.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803E6394 @ 0x1803E6394 (sub_1803E6394.c)
 *     sub_180469940 @ 0x180469940 (sub_180469940.c)
 *     sub_180469F20 @ 0x180469F20 (sub_180469F20.c)
 *     sub_180469F4C @ 0x180469F4C (sub_180469F4C.c)
 */

__int64 __fastcall sub_18046824C(__int64 a1, int a2, __int64 a3, void **a4)
{
  IUnknown *v7; // rax
  IUnknown *v8; // rbx
  int v9; // edi
  struct IUnknownVtbl *lpVtbl; // rcx

  *a4 = 0LL;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1803E6394(*((_QWORD *)off_1806D3008 + 2), 0x3Fu, (__int64)&unk_180645C90, a1);
  v7 = (IUnknown *)sub_1801119B0(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    LODWORD(v7[2].lpVtbl) = 1;
    v7->lpVtbl = (struct IUnknownVtbl *)&off_1805C93F8;
    v7[1].lpVtbl = (struct IUnknownVtbl *)off_1805C9340;
    v7[3].lpVtbl = 0LL;
    v7[4].lpVtbl = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_15:
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x40u, (__int64)&unk_180645C90, v9);
    return (unsigned int)v9;
  }
  lpVtbl = v8[4].lpVtbl;
  if ( lpVtbl != (struct IUnknownVtbl *)a1 )
  {
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      lpVtbl = v8[4].lpVtbl;
    }
    v8[4].lpVtbl = (struct IUnknownVtbl *)a1;
    if ( lpVtbl )
      sub_180469F4C(lpVtbl);
  }
  LODWORD(v8[5].lpVtbl) = a2;
  v9 = sub_180469940(v8, (IID *)&stru_180645C70, a4);
  sub_180469F20(v8);
  if ( v9 < 0 )
    goto LABEL_15;
  return (unsigned int)v9;
}
