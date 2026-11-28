/*
 * XREFs of ?DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z @ 0x1803B1CE0
 * Callers:
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z @ 0x1803B1F68 (-Search@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DSA_CPTaskWOCmpICB(const struct TASKWITHOVERRIDE *a1, const struct TASKWITHOVERRIDE *a2, _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a2 - *a3;
  if ( *(_QWORD *)a2 == *a3 )
    v3 = *((_QWORD *)a2 + 1) - a3[1];
  return v3 != 0;
}
