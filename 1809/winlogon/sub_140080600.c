/*
 * XREFs of sub_140080600 @ 0x140080600
 * Callers:
 *     sub_14002ADA4 @ 0x14002ADA4 (sub_14002ADA4.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_140080600(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
