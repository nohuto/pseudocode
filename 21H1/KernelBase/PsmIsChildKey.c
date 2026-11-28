/*
 * XREFs of PsmIsChildKey @ 0x1800DF360
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsDynamicKey @ 0x18007CC40 (PsmIsDynamicKey.c)
 *     PsmEqualApplication @ 0x1800DF1D0 (PsmEqualApplication.c)
 */

bool __fastcall PsmIsChildKey(const wchar_t *a1, const wchar_t *a2)
{
  char v4; // bl

  v4 = 0;
  if ( PsmEqualApplication(a1, a2) && !PsmIsDynamicKey(a1) )
    return PsmIsDynamicKey(a2);
  return v4;
}
