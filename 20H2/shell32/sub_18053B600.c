/*
 * XREFs of sub_18053B600 @ 0x18053B600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18053B310 @ 0x18053B310 (sub_18053B310.c)
 */

__int64 __fastcall sub_18053B600(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rax

  v6 = -2147024882;
  v7 = sub_180040F50(0x90uLL);
  if ( v7 )
  {
    v7[5] = 0LL;
    *((_DWORD *)v7 + 30) |= 0x2000u;
    *((_DWORD *)v7 + 14) = -1;
    *((_DWORD *)v7 + 15) = -1;
    *((_DWORD *)v7 + 19) = -1;
    *v7 = &off_1805D1788;
    v7[1] = off_1805D1760;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 12) = 0;
    v7[16] = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    return (unsigned int)sub_18053B310(a1, (int (__fastcall ***)(_QWORD, __int64 *, __int64 *))v7, a3);
  return v6;
}
