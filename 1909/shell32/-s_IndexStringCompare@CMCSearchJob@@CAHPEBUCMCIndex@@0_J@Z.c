/*
 * XREFs of ?s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x180457170
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z @ 0x180455AA0 (-Search@-$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     ?_StringStartsWith@@YAHKPEBGH0HPEAH@Z @ 0x180456F88 (-_StringStartsWith@@YAHKPEBGH0HPEAH@Z.c)
 */

__int64 __fastcall CMCSearchJob::s_IndexStringCompare(PCNZWCH *a1, PCNZWCH *a2, __int64 a3)
{
  unsigned int v4; // ebx
  LCID ThreadLocale; // eax

  v4 = a3;
  if ( !_StringStartsWith((__int64)a1, a1[1], a3, a2[1]) )
  {
    ThreadLocale = GetThreadLocale();
    return (unsigned int)(CompareStringW(ThreadLocale, 1u, a1[1], -1, a2[1], -1) - 2);
  }
  return v4;
}
