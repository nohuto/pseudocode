/*
 * XREFs of sub_18027667C @ 0x18027667C
 * Callers:
 *     sub_1802B2980 @ 0x1802B2980 (sub_1802B2980.c)
 *     sub_1802B2AC0 @ 0x1802B2AC0 (sub_1802B2AC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027667C(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1)
    && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
    if ( v3 != -1 )
      return (v3 & 0x800) != 0;
  }
  return v2;
}
