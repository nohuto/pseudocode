/*
 * XREFs of sub_1801FB41C @ 0x1801FB41C
 * Callers:
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 *     sub_1801F9B74 @ 0x1801F9B74 (sub_1801F9B74.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E6504 @ 0x1801E6504 (sub_1801E6504.c)
 *     sub_1801F9920 @ 0x1801F9920 (sub_1801F9920.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FB41C(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rax
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = 0LL;
  v8 = sub_1801F9920(a1, a2, (__int64 *)v13, &v11, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID, _QWORD *, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 536)
                                                                                               + 80LL))(
           *(_QWORD *)(a1 + 536),
           *(_QWORD *)(a1 + 624),
           v11,
           pv,
           a4,
           0LL,
           a5);
    if ( v8 >= 0 )
    {
      v9 = 270LL - *a4;
      if ( *a4 == 270LL )
        v9 = 0x46000000000000C0LL - a4[1];
      if ( !v9 && a3 )
        sub_18020069C(a1, v11, pv, *a5);
    }
    CoTaskMemFree(pv);
  }
  if ( v13[0] )
    sub_1801E6504(v13);
  return (unsigned int)v8;
}
