/*
 * XREFs of sub_18047C7C4 @ 0x18047C7C4
 * Callers:
 *     sub_18047D5FC @ 0x18047D5FC (sub_18047D5FC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047CA04 @ 0x18047CA04 (sub_18047CA04.c)
 *     sub_18047CB68 @ 0x18047CB68 (sub_18047CB68.c)
 *     sub_18047CC00 @ 0x18047CC00 (sub_18047CC00.c)
 */

__int64 __fastcall sub_18047C7C4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v9; // edi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = sub_180040F50(0x58uLL);
  v11 = v10;
  if ( v10 )
  {
    dword_1806D7428 += 2;
    v10[10] = 1;
    v10[11] = 1;
    *(_QWORD *)v10 = &off_1805CABF8;
    *((_QWORD *)v10 + 4) = &off_1805CAC08;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    ++dword_1806DBCE0;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = sub_18047CC00(a1);
    if ( v9 >= 0 )
    {
      v9 = sub_18047CA04(v11, a1);
      if ( v9 >= 0 )
      {
        v9 = sub_18047CB68(v11, a2, a3, a4);
        if ( v9 >= 0 )
        {
          *a5 = v11;
          (*(void (__fastcall **)(_DWORD *))(*((_QWORD *)v11 + 4) + 8LL))(v11 + 8);
        }
      }
    }
    (*(void (__fastcall **)(_DWORD *))(*((_QWORD *)v11 + 4) + 16LL))(v11 + 8);
  }
  return (unsigned int)v9;
}
