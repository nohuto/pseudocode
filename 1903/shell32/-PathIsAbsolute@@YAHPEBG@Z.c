/*
 * XREFs of ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800A7420
 * Callers:
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180036768 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18003A28C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18003AFF0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800DEB60 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     PathResolve @ 0x1800DEE90 (PathResolve.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180205C60 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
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
