/*
 * XREFs of TlShimCachedActionToInetAction @ 0x1C0010C9C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TlShimCachedActionToInetAction(char a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( a1 != 1 )
    return a1 != 2 ? 3 : 0;
  return result;
}
