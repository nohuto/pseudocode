/*
 * XREFs of CachedGetUserFromSid @ 0x180082CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CachedGetUserFromSid(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_WORD *)(a2 + 2LL * (unsigned int)(*a3 - 1)) = 0;
  return result;
}
