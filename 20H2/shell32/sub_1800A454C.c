/*
 * XREFs of sub_1800A454C @ 0x1800A454C
 * Callers:
 *     sub_1800A436C @ 0x1800A436C (sub_1800A436C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A4600 @ 0x1800A4600 (sub_1800A4600.c)
 *     sub_1800A4628 @ 0x1800A4628 (sub_1800A4628.c)
 */

__int64 __fastcall sub_1800A454C(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805997C0;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 8) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_1800A4628(v6);
    if ( v4 >= 0 )
    {
      *a2 = v6;
      _InterlockedIncrement(v6 + 2);
    }
    sub_1800A4600(v6);
  }
  return (unsigned int)v4;
}
