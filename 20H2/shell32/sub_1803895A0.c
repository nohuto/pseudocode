/*
 * XREFs of sub_1803895A0 @ 0x1803895A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1803895A0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  _DWORD *v9; // rax

  v8 = -2147467259;
  if ( a4 )
    *a4 = 0;
  memset(a3, 0, a2);
  if ( a2 && !*(_DWORD *)(a1 + 12) && a3 )
  {
    *(_DWORD *)(a1 + 12) = 1;
    v9 = sub_1801119B0(0x20uLL);
    if ( v9 )
    {
      v9[7] = 0;
      *(_QWORD *)v9 = off_1805BEC40;
      *((_QWORD *)v9 + 1) = off_1805BEC18;
      *((_QWORD *)v9 + 2) = off_1805BEBF0;
      v9[6] = 1;
    }
    *a3 = v9;
    if ( v9 )
    {
      if ( a4 )
        *a4 = 1;
      return a2 != 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
