/*
 * XREFs of sub_1800FDBD0 @ 0x1800FDBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1800FDBD0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 **v4; // r10
  unsigned int v5; // r8d
  __int64 v9; // rax
  _DWORD *v11; // rax

  *a4 = 0LL;
  v4 = off_1805A2D50;
  v5 = 0;
  while ( 1 )
  {
    v9 = *a2 - **v4;
    if ( *a2 == **v4 )
      v9 = a2[1] - (*v4)[1];
    if ( !v9 )
      break;
    ++v5;
    ++v4;
    if ( v5 >= 9 )
      return 2147680258LL;
  }
  v11 = sub_180040F50(0x20uLL);
  if ( v11 )
  {
    v11[2] = 1;
    *(_QWORD *)v11 = &off_1805A2D98;
    *((_QWORD *)v11 + 2) = a2;
    *((_QWORD *)v11 + 3) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  }
  *a4 = v11;
  return v11 == 0LL ? 0x8007000E : 0;
}
