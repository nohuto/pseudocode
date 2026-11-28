/*
 * XREFs of sub_1804CA77C @ 0x1804CA77C
 * Callers:
 *     sub_1804C947C @ 0x1804C947C (sub_1804C947C.c)
 *     sub_1804CA834 @ 0x1804CA834 (sub_1804CA834.c)
 * Callees:
 *     sub_1804C914C @ 0x1804C914C (sub_1804C914C.c)
 */

__int64 __fastcall sub_1804CA77C(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 124);
  v2 = 0;
  if ( !v1 )
  {
    sub_1804C914C(a1);
    v1 = *(_DWORD *)(a1 + 124);
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
