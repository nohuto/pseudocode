/*
 * XREFs of sub_180512F40 @ 0x180512F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 */

__int64 __fastcall sub_180512F40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 48); i = (unsigned int)(i + 1) )
    sub_1801EAD80(*(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 8 * i + 80), a2, a3, a4);
  return 0LL;
}
