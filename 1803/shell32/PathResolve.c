/*
 * XREFs of PathResolve @ 0x1800C18B0
 * Callers:
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800C14D8 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800C15E8 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     IconFileExists @ 0x180152908 (IconFileExists.c)
 *     FindExecutableW @ 0x1801F3920 (FindExecutableW.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1803F6110 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x180423804 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18005737C (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z @ 0x1800C1A04 (-LookForExtensions@@YAHPEAGPEAPEBGHI@Z.c)
 *     PathQualifyDef @ 0x1800C1A4C (PathQualifyDef.c)
 *     ?CombineWithCurrentDirectory@@YAHPEAGI@Z @ 0x1801C7C8C (-CombineWithCurrentDirectory@@YAHPEAGI@Z.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // si
  unsigned int v6; // r15d
  UINT v7; // ebp
  int v8; // ebx
  int v9; // ebp
  unsigned int v11; // edx

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  v8 = 0;
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
      PathQualifyDef(pszPath);
    if ( v7 )
    {
      LOBYTE(v8) = (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) != 0;
      return v8;
    }
    return 1;
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (v3 & 3) != 0 && (unsigned int)LookForExtensions(pszPath, dirs, 1, v6 + 63) )
      return 1;
    if ( !PathFindOnPathW(pszPath, dirs) )
      return 0;
    if ( (v3 & 0x10) != 0 && !(unsigned int)PathIsAbsolute(pszPath) )
      goto LABEL_26;
    return 1;
  }
  if ( PathIsURLW(pszPath) )
    return 0;
  PathQualifyDef(pszPath);
  if ( !v7 )
    return 1;
  v9 = 0;
  if ( ((v3 & 3) == 0 || !(unsigned int)LookForExtensions(pszPath, dirs, 0, v6 + 63))
    && !(unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    return v9;
  }
  v9 = 1;
  if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
    return v9;
LABEL_26:
  if ( !(unsigned int)CombineWithCurrentDirectory(pszPath, v11) )
    return 0;
  return PathFileExistsAndAttributesW(pszPath, 0LL);
}
