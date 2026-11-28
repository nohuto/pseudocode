/*
 * XREFs of ??$DPA_StrCmpICB@G@@YAHPEAG0_J@Z @ 0x1802B0750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall DPA_StrCmpICB<unsigned short>(PCWSTR psz1, PCWSTR psz2)
{
  return StrCmpIW(psz1, psz2);
}
