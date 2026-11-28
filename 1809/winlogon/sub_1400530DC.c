/*
 * XREFs of sub_1400530DC @ 0x1400530DC
 * Callers:
 *     sub_140036E24 @ 0x140036E24 (sub_140036E24.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1400530DC(__int64 a1, __int64 a2, __int64 a3, __int64 (__fastcall *a4)(__int64))
{
  __int64 v5; // rbx
  __int64 v7; // rdi
  __int64 result; // rax

  if ( a3 )
  {
    v5 = a3;
    v7 = a1 + a3 * a2;
    do
    {
      v7 -= a2;
      result = a4(v7);
      --v5;
    }
    while ( v5 );
  }
  return result;
}
