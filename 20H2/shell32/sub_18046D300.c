/*
 * XREFs of sub_18046D300 @ 0x18046D300
 * Callers:
 *     sub_18046812C @ 0x18046812C (sub_18046812C.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18046D300(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64),
        __int64 a4)
{
  int v7; // edi

  v7 = (**a3)(a3, &unk_180645C80, a1 + 56);
  if ( v7 >= 0 )
  {
    sub_1800B6DA8((_QWORD *)(a1 + 48), a2);
    *(_QWORD *)(a1 + 40) = a4;
  }
  return (unsigned int)v7;
}
