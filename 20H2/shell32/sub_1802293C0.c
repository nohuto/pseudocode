/*
 * XREFs of sub_1802293C0 @ 0x1802293C0
 * Callers:
 *     sub_180229650 @ 0x180229650 (sub_180229650.c)
 *     sub_180229710 @ 0x180229710 (sub_180229710.c)
 * Callees:
 *     sub_1800A6C58 @ 0x1800A6C58 (sub_1800A6C58.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802293C0(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  int v3; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx

  v2 = a1[1];
  v3 = 0;
  v6 = 1LL;
  if ( v2 )
    v6 = v2 + 1;
  if ( v6 <= a1[3] || (v3 = sub_1800A6C58(a1, v6), v3 >= 0) )
  {
    v7 = a1[1];
    if ( v7 )
      memmove((void *)(*a1 + 8LL), (const void *)*a1, 8 * v7);
    a1[1] = v6;
    if ( *a1 )
    {
      v8 = *a2;
      *(_QWORD *)*a1 = *a2;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return (unsigned int)v3;
}
