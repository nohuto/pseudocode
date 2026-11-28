/*
 * XREFs of sub_180015E64 @ 0x180015E64
 * Callers:
 *     sub_180015D94 @ 0x180015D94 (sub_180015D94.c)
 *     sub_18020D96C @ 0x18020D96C (sub_18020D96C.c)
 * Callees:
 *     sub_1800A511C @ 0x1800A511C (sub_1800A511C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180015E64(
        __int64 (__fastcall **a1)(__int64, _QWORD, _QWORD),
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // eax
  unsigned int v7; // r11d

  if ( *a1 )
  {
    return (unsigned int)(*a1)(a2, a3, a4);
  }
  else
  {
    v6 = sub_1800A511C(a2, a3);
    return v6 % v7;
  }
}
