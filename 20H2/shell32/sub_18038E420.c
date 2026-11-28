/*
 * XREFs of sub_18038E420 @ 0x18038E420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18038E3C0 @ 0x18038E3C0 (sub_18038E3C0.c)
 */

__int64 __fastcall sub_18038E420(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = sub_180040F50(0x480uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 10) = 1;
    *v5 = off_1805BEDC8;
    v5[1] = off_1805BEDA8;
    v5[2] = off_1805BED70;
    v5[3] = off_1805BED08;
    v5[4] = off_1805BECE8;
    v5[13] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  v8 = QISearch(v6, &stru_1805AE020, a2, a3);
  sub_18038E3C0((__int64)v6);
  return v8;
}
