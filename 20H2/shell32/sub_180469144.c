/*
 * XREFs of sub_180469144 @ 0x180469144
 * Callers:
 *     sub_18046DF08 @ 0x18046DF08 (sub_18046DF08.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180469144(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64), __int64 a3)
{
  int v6; // edi

  v6 = (**a2)(a2, &unk_180610150, (__int64)(a1 + 1));
  if ( v6 >= 0 )
  {
    sub_1800B6DA8(a1, (__int64)a2);
    sub_1800B6DA8(a1 + 2, a3);
  }
  return (unsigned int)v6;
}
