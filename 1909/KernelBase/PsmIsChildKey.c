/*
 * XREFs of PsmIsChildKey @ 0x1800D9060
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsDynamicKey @ 0x18007E6E0 (PsmIsDynamicKey.c)
 *     PsmEqualApplication @ 0x1800D8ED0 (PsmEqualApplication.c)
 */

bool __fastcall PsmIsChildKey(const wchar_t *a1, const wchar_t *a2)
{
  char v4; // bl

  v4 = 0;
  if ( PsmEqualApplication(a1, a2) && !PsmIsDynamicKey(a1) )
    return PsmIsDynamicKey(a2);
  return v4;
}
