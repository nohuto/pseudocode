/*
 * XREFs of sub_18042D900 @ 0x18042D900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804310BC @ 0x1804310BC (sub_1804310BC.c)
 *     sub_180432360 @ 0x180432360 (sub_180432360.c)
 */

__int64 __fastcall sub_18042D900(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 792) && (unsigned int)sub_1804310BC(a3) )
    sub_180432360(a1 - 96, a3);
  return 0LL;
}
