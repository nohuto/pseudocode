/*
 * XREFs of SHELL32_874 @ 0x180101EE0
 * Callers:
 *     SHELL32_875 @ 0x180101E60 (SHELL32_875.c)
 *     SHELL32_LegacyEnumTasks @ 0x1802A9FD0 (SHELL32_LegacyEnumTasks.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180102010 @ 0x180102010 (sub_180102010.c)
 *     sub_180102044 @ 0x180102044 (sub_180102044.c)
 */

__int64 __fastcall SHELL32_874(__int64 a1, unsigned int a2, void **a3)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 0LL;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = 1;
    *v7 = off_1805A3780;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_180102044(v8, a1, a2);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_1805A3760, &stru_1805FF548, a3);
    sub_180102010(v8);
  }
  return (unsigned int)v6;
}
