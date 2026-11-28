/*
 * XREFs of sub_180346480 @ 0x180346480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180343060 @ 0x180343060 (sub_180343060.c)
 */

__int64 __fastcall sub_180346480(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 7) = 0;
    *v5 = off_1805BD0F8;
    v5[1] = off_1805BD0B8;
    v5[2] = off_1805BD098;
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805ADBD0, a2, a3);
    sub_180343060((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
