/*
 * XREFs of sub_18041F150 @ 0x18041F150
 * Callers:
 *     sub_18041F220 @ 0x18041F220 (sub_18041F220.c)
 *     sub_18041F568 @ 0x18041F568 (sub_18041F568.c)
 *     sub_18041FE80 @ 0x18041FE80 (sub_18041FE80.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804207BC @ 0x1804207BC (sub_1804207BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041F150(unsigned int a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v6; // rbx
  int v7; // edi
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = sub_1801119B0(0x18uLL);
  v9 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &off_1805AA010;
    v6[2] = 0;
    v6[3] = 0;
    *((_QWORD *)v6 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = sub_1804207BC(v6, a1, a2);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      *a3 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_1800E2310((__int64 *)&v9);
  return (unsigned int)v7;
}
