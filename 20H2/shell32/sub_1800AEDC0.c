/*
 * XREFs of sub_1800AEDC0 @ 0x1800AEDC0
 * Callers:
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1800AEDC0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi
  int *v5; // rcx
  int v6; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = 0;
  v4 = -2147418113;
  v5 = *(int **)(a1 + 160);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    v4 = 0;
    *a2 = *(_DWORD *)(sub_1800A0920((__int64)v5, 0) + 8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v4;
}
