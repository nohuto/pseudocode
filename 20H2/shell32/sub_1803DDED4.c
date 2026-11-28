/*
 * XREFs of sub_1803DDED4 @ 0x1803DDED4
 * Callers:
 *     sub_1803DDF50 @ 0x1803DDF50 (sub_1803DDF50.c)
 *     sub_1803DF250 @ 0x1803DF250 (sub_1803DF250.c)
 *     sub_1803E1EF0 @ 0x1803E1EF0 (sub_1803E1EF0.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 *     sub_1803E3E6C @ 0x1803E3E6C (sub_1803E3E6C.c)
 *     sub_1803E4D6C @ 0x1803E4D6C (sub_1803E4D6C.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 *     sub_1803E53E0 @ 0x1803E53E0 (sub_1803E53E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DDED4(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rbx

  v5 = -2147316575;
  if ( a2 < a1[1] )
  {
    v5 = 0;
    v6 = *a3;
    v7 = *(_QWORD *)(*a1 + 8 * a2);
    if ( *a3 != v7 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v6 = *a3;
      }
      *a3 = v7;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v5;
}
