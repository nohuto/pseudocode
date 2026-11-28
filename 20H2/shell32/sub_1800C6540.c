/*
 * XREFs of sub_1800C6540 @ 0x1800C6540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 */

__int64 __fastcall sub_1800C6540(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v3 )
    return sub_1800760F0(v3, a2, a3);
  return result;
}
