/*
 * XREFs of sub_180282E50 @ 0x180282E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180282A68 @ 0x180282A68 (sub_180282A68.c)
 */

__int64 __fastcall sub_180282E50(__int64 a1, IStream *a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64, _QWORD *); // rbx
  __int64 result; // rax

  *a4 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))(a1 - 8);
  result = sub_180282A68((char *)(a1 - 8), a2);
  if ( (int)result >= 0 )
    return (**v4)(v4, a3, a4);
  return result;
}
