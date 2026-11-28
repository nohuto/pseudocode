/*
 * XREFs of ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x18000D124
 * Callers:
 *     GetPackageInfo @ 0x18000B570 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x18000B6E0 (GetPackageInfo3.c)
 *     _lambda_983c1669492c078249f68257c611bade_::operator() @ 0x18000CD0C (_lambda_983c1669492c078249f68257c611bade_--operator().c)
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180083278 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(ReservedForLocalUse *this, char a2)
{
  bool result; // al
  unsigned int v3; // ecx

  result = 0;
  if ( ((unsigned int)this & 0x80000) != 0 && !a2 )
    return 1;
  if ( ((unsigned int)this & 0x100000) != 0 && a2 )
    return 1;
  v3 = (unsigned int)this & 0x180000;
  if ( !v3 || v3 == 1572864 )
    return 1;
  return result;
}
