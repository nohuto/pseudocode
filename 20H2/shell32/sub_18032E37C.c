/*
 * XREFs of sub_18032E37C @ 0x18032E37C
 * Callers:
 *     sub_18032EAC0 @ 0x18032EAC0 (sub_18032EAC0.c)
 *     sub_18032EBA0 @ 0x18032EBA0 (sub_18032EBA0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803304F0 @ 0x1803304F0 (sub_1803304F0.c)
 */

__int64 __fastcall sub_18032E37C(__int64 *a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax

  v5 = -2147024882;
  v6 = sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &off_1805BCA08;
    v8 = *a1;
    *a1 = 0LL;
    v7[2] = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD9E0, &stru_1805F6608, a3);
    sub_1803304F0(v7);
  }
  return v5;
}
