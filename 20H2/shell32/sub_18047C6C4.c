/*
 * XREFs of sub_18047C6C4 @ 0x18047C6C4
 * Callers:
 *     sub_18047D580 @ 0x18047D580 (sub_18047D580.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18047CA04 @ 0x18047CA04 (sub_18047CA04.c)
 *     sub_18047CC00 @ 0x18047CC00 (sub_18047CC00.c)
 *     sub_18047CF00 @ 0x18047CF00 (sub_18047CF00.c)
 */

__int64 __fastcall sub_18047C6C4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  _DWORD *v8; // rdi
  _DWORD *v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11[12]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x68uLL);
  v10 = v7;
  v8 = v7;
  if ( v7 )
  {
    v7[10] = 1;
    v7[11] = 1;
    *(_QWORD *)v7 = &off_1805CABA8;
    *((_QWORD *)v7 + 4) = &off_1805CAB90;
    *((_QWORD *)v7 + 6) = off_1805CABB8;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    dword_1806D7428 += 3;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_18047CC00(a1);
    if ( v6 >= 0 )
    {
      v6 = sub_18047CA04(v8, a1);
      if ( v6 >= 0 )
      {
        v8[20] = v8[4];
        v11[0] = 1;
        v10 = a2;
        sub_18001DEC0((__int64 *)v8 + 7);
        v6 = sub_180028A98((__int64 *)v8 + 7, (__int64)&stru_1805F4A28, &v10, v11);
        if ( v6 >= 0 )
        {
          *a3 = v8;
          _InterlockedIncrement(v8 + 10);
        }
      }
    }
    sub_18047CF00(v8 + 8);
  }
  return (unsigned int)v6;
}
