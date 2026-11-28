/*
 * XREFs of sub_1C004DBC0 @ 0x1C004DBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001F52C @ 0x1C001F52C (sub_1C001F52C.c)
 */

__int64 __fastcall sub_1C004DBC0(__int64 a1, int a2, unsigned __int8 **a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // rdx

  if ( a2 == 1
    && a4 == 1
    && a6 == 5
    && *(_DWORD *)(*(_QWORD *)a1 + 8LL) == 8
    && (v6 = *(_QWORD *)(**(_QWORD **)a1 + 64LL), *(_DWORD *)a5 == *(unsigned __int16 *)(v6 + 36))
    && *(_DWORD *)(a5 + 4) == *(unsigned __int16 *)(v6 + 38)
    && (!*(_QWORD *)(a5 + 8)
     || *(_DWORD *)(a5 + 8) == *(unsigned __int16 *)(v6 + 44) && *(_DWORD *)(a5 + 12) == *(unsigned __int16 *)(v6 + 46))
    && sub_1C001F52C(*a3, *(unsigned __int8 *)(v6 + 40), *(_DWORD *)(a5 + 16)) )
  {
    return 2LL;
  }
  else
  {
    return 0LL;
  }
}
