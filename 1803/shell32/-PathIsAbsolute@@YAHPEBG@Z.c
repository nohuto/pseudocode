/*
 * XREFs of ?PathIsAbsolute@@YAHPEBG@Z @ 0x18005737C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800594E0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180059D84 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800C15E8 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     PathResolve @ 0x1800C18B0 (PathResolve.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1801BB5EC (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsAbsolute(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}
