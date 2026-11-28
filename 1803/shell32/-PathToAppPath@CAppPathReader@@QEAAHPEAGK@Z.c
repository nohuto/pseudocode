/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800C1854
 * Callers:
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800C14D8 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1801BBCF4 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801BC3E0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C17E0 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CAppPathReader::PathToAppPath(HKEY *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( CAppPathReader::GetStringValue(this, 0LL, a2, 0x104u) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
