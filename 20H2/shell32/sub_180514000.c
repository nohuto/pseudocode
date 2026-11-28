/*
 * XREFs of sub_180514000 @ 0x180514000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE6C0 @ 0x1801DE6C0 (sub_1801DE6C0.c)
 */

__int64 __fastcall sub_180514000(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 16); i = (unsigned int)(i + 1) )
    sub_1801DE6C0(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8 * i + 48), a2, a3);
  return 0LL;
}
