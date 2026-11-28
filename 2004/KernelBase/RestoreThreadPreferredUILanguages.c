/*
 * XREFs of RestoreThreadPreferredUILanguages @ 0x1800D4600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl RestoreThreadPreferredUILanguages(const HSAVEDUILANGUAGES snapshot)
{
  if ( snapshot )
    RtlRestoreThreadPreferredUILanguages();
}
