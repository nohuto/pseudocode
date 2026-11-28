/*
 * XREFs of sub_180319828 @ 0x180319828
 * Callers:
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180319828(HWND a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *v5; // rax

  v2 = 0;
  *a2 = 0LL;
  if ( a1 && IsWindow(a1) )
  {
    v5 = sub_1801119B0(0x10uLL);
    if ( v5 )
    {
      *(_QWORD *)v5 = a1;
      v5[2] = 0;
      *((_WORD *)v5 + 6) = 1;
      *((_BYTE *)v5 + 14) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
      *a2 = v5;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
