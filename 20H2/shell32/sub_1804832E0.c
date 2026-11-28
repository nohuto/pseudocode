/*
 * XREFs of sub_1804832E0 @ 0x1804832E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804832E0(__int64 a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *(void **)(a1 + 48);
  if ( v1 )
    return SetEvent(v1);
  return result;
}
