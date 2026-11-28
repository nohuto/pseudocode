/*
 * XREFs of sub_180509BD0 @ 0x180509BD0
 * Callers:
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 *     sub_180507DB0 @ 0x180507DB0 (sub_180507DB0.c)
 *     sub_180509330 @ 0x180509330 (sub_180509330.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180509CF0 @ 0x180509CF0 (sub_180509CF0.c)
 *     sub_180509D80 @ 0x180509D80 (sub_180509D80.c)
 */

__int64 __fastcall sub_180509BD0(const WCHAR *a1, int a2, __int64 a3, __int64 a4)
{
  LPVOID v7; // rbx
  int FreeThreadedMarshaler; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-28h]

  v7 = sub_1801119B0(0x28uLL);
  if ( v7 )
  {
    *(_QWORD *)v7 = &off_1805CF150;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_DWORD *)v7 + 4) = 1;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_DWORD *)v7 + 8) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    CoTaskMemFree(*((LPVOID *)v7 + 1));
    v11 = -1LL;
    do
      ++v11;
    while ( a1[v11] );
    FreeThreadedMarshaler = sub_180062A10(v10, v9, a1, v11, v13, (char **)v7 + 1);
    if ( FreeThreadedMarshaler >= 0 )
    {
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v7, (LPUNKNOWN *)v7 + 3);
      if ( FreeThreadedMarshaler >= 0 )
        FreeThreadedMarshaler = sub_180509CF0(v7, &unk_180607838, a4);
    }
    sub_180509D80(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
