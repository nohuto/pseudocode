/*
 * XREFs of ?IsValidPtrOut@@YAHPEAX_K@Z @ 0x1800B2A18
 * Callers:
 *     StringFromGUID2 @ 0x1800B2D1C (StringFromGUID2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidPtrOut(void *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 || a1 )
    return 1LL;
  return result;
}
