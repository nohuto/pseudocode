/*
 * XREFs of sub_1800BAEE8 @ 0x1800BAEE8
 * Callers:
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_1800965E0 @ 0x1800965E0 (sub_1800965E0.c)
 *     sub_1800BAE64 @ 0x1800BAE64 (sub_1800BAE64.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800BAEE8(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 48);
  if ( v2 )
  {
    result = CloseHandle(v2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return result;
}
