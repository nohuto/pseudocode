/*
 * XREFs of sub_1802A5FE0 @ 0x1802A5FE0
 * Callers:
 *     sub_1802A6080 @ 0x1802A6080 (sub_1802A6080.c)
 *     sub_1802A6110 @ 0x1802A6110 (sub_1802A6110.c)
 *     sub_1802A61C0 @ 0x1802A61C0 (sub_1802A61C0.c)
 *     sub_1802A6330 @ 0x1802A6330 (sub_1802A6330.c)
 *     sub_1802A72F0 @ 0x1802A72F0 (sub_1802A72F0.c)
 *     sub_1802A75D0 @ 0x1802A75D0 (sub_1802A75D0.c)
 * Callees:
 *     sub_180023128 @ 0x180023128 (sub_180023128.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7A38 @ 0x1802A7A38 (sub_1802A7A38.c)
 */

__int64 __fastcall sub_1802A5FE0(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rax

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
    }
    else
    {
      v6 = sub_180023128(a1);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
      v4 = sub_1802A7A38(a1, a2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v4;
}
