/*
 * XREFs of ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004C080
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18008E4B0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180090298 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800E9A90 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     PathResolve @ 0x1800E9DC0 (PathResolve.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180205240 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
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
