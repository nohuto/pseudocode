/*
 * XREFs of sub_18045ED84 @ 0x18045ED84
 * Callers:
 *     sub_18045EDD8 @ 0x18045EDD8 (sub_18045EDD8.c)
 *     sub_18045F060 @ 0x18045F060 (sub_18045F060.c)
 *     sub_180460F88 @ 0x180460F88 (sub_180460F88.c)
 *     sub_180461430 @ 0x180461430 (sub_180461430.c)
 * Callees:
 *     sub_180006BA4 @ 0x180006BA4 (sub_180006BA4.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 */

__int64 __fastcall sub_18045ED84(__int64 a1, const void *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 176);
  v4 = *(_QWORD *)(a1 + 176);
  if ( !v4 )
  {
    sub_180006BA4(v2);
    v4 = *v2;
  }
  result = 2147942414LL;
  if ( v4 )
    return sub_1800E067C(v2, a2);
  return result;
}
