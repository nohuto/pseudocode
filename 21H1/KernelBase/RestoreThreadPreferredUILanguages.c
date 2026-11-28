/*
 * XREFs of RestoreThreadPreferredUILanguages @ 0x1800D45E0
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
