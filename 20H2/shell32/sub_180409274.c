/*
 * XREFs of sub_180409274 @ 0x180409274
 * Callers:
 *     sub_180409DA4 @ 0x180409DA4 (sub_180409DA4.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180409468 @ 0x180409468 (sub_180409468.c)
 */

__int64 __fastcall sub_180409274(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // esi
  _DWORD *v7; // rax
  unsigned int v9; // [rsp+5Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  *a3 = 0LL;
  v6 = 1;
  if ( !*(_DWORD *)(a1 + 224) )
  {
    v6 = sub_180409468();
    if ( v6 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 208) )
      {
        v7 = sub_180040F50(0x18uLL);
        if ( v7 )
        {
          v7[2] = 1;
          *(_QWORD *)v7 = &off_1805C5800;
        }
        *(_QWORD *)(a1 + 208) = v7;
        if ( v7 )
          *((_QWORD *)v7 + 2) = a1;
        else
          v6 = -2147024882;
      }
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 200) + 48LL))(
               *(_QWORD *)(a1 + 200),
               (unsigned int)a2,
               v9,
               *(_QWORD *)(a1 + 208),
               a3);
        if ( v6 >= 0 )
          *(_QWORD *)(a1 + 216) = a2;
      }
    }
  }
  return (unsigned int)v6;
}
