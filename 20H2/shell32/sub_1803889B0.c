/*
 * XREFs of sub_1803889B0 @ 0x1803889B0
 * Callers:
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 *     sub_18038A8AC @ 0x18038A8AC (sub_18038A8AC.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1803889B0(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  result = 0LL;
  if ( v2 )
    return sub_1800A7B40(*(int **)(v2 + 16), a2);
  return result;
}
