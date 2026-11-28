/*
 * XREFs of sub_1803286A0 @ 0x1803286A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803276C0 @ 0x1803276C0 (sub_1803276C0.c)
 */

__int64 __fastcall sub_1803286A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x270uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *v6 = off_1805BBF90;
    v6[1] = off_1805BBFB0;
    v6[2] = off_1805BBFF0;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_BYTE *)v6 + 98) = 0;
    *((_WORD *)v6 + 50) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD860, a2, a3);
    sub_1803276C0((volatile signed __int32 *)v7);
  }
  return v5;
}
