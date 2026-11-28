/*
 * XREFs of sub_18009695C @ 0x18009695C
 * Callers:
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 * Callees:
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 */

__int64 __fastcall sub_18009695C(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  void *v6; // rcx
  DWORD v8; // eax

  v4 = 0;
  v6 = *(void **)(a1 + 8);
  if ( a2 )
    v8 = sub_1800969AC(v6, v6, a3);
  else
    v8 = WaitForSingleObject(v6, a3);
  if ( a4 )
  {
    LOBYTE(v4) = v8 == 258;
    *a4 = v4;
  }
  return *(unsigned int *)(a1 + 16);
}
