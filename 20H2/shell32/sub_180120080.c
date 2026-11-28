/*
 * XREFs of sub_180120080 @ 0x180120080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180120080(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  if ( *a2 == 0x5318A32792C3102FLL && a2[1] == 0xFBABA0B2F676C1A6uLL
    || !*a2 && a2[1] == 0x46000000000000C0LL
    || *a2 == 0x49E0E9CC94EA2B94LL && a2[1] == 0x905B8FCA64EEFFC0uLL )
  {
    *a3 = a1;
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 1u);
    return 0LL;
  }
  else if ( *a2 == 3LL && a2[1] == 0x46000000000000C0LL )
  {
    return sub_1801E1640(a1, a3);
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
