/*
 * XREFs of sub_180340420 @ 0x180340420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18033FEB0 @ 0x18033FEB0 (sub_18033FEB0.c)
 */

__int64 __fastcall sub_180340420(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180040F50(0x28uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 0LL;
      *v6 = &off_1805BD078;
      *((_DWORD *)v6 + 2) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805ADB88, a2, a3);
      sub_18033FEB0((volatile signed __int32 *)v7);
    }
  }
  return v5;
}
