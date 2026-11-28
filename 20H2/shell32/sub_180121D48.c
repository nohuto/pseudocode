/*
 * XREFs of sub_180121D48 @ 0x180121D48
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180121D48(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return (unsigned int)_InterlockedExchange(&dword_1806D86D0, 0);
  }
  return result;
}
