/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800DEDB0
 * Callers:
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x180025180 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800DEC8C (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x180206E1C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800DEE10 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CAppPathReader::PathToAppPath(CAppPathReader *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)CAppPathReader::GetStringValue(this, 0LL, a2, 0x104u) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
