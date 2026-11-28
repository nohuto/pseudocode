/*
 * XREFs of sub_1803B5A60 @ 0x1803B5A60
 * Callers:
 *     sub_1803B5400 @ 0x1803B5400 (sub_1803B5400.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B609C @ 0x1803B609C (sub_1803B609C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B5A60(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = sub_1801119B0(0x18uLL);
  v9 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &off_1805A9830;
    v5[2] = 0;
    v5[3] = 0;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v9 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = sub_1803B609C(v5, v7, a2);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      *a3 = v5;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_1800E2310((__int64 *)&v9);
  return (unsigned int)v6;
}
