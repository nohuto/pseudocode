/*
 * XREFs of ?_StringStartsWith@@YAHKPEBGH0HPEAH@Z @ 0x1804555B8
 * Callers:
 *     ?s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x1804557A0 (-s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _StringStartsWith(__int64 a1, const unsigned __int16 *a2, __int64 a3, const unsigned __int16 *a4)
{
  int cchCount2; // ebx
  LCID ThreadLocale; // eax

  cchCount2 = lstrlenW(a2);
  if ( cchCount2 > lstrlenW(a4) )
  {
    return 0;
  }
  else
  {
    ThreadLocale = GetThreadLocale();
    return CompareStringW(ThreadLocale, 1u, a4, cchCount2, a2, cchCount2) == 2;
  }
}
