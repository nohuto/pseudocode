/*
 * XREFs of ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x1801A8C20
 * Callers:
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x1801A76B8 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1801ADC7C (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180405FC8 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x180406424 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDrivePathForDisplay(int iDrive, LPWSTR pszRoot)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( pszRoot )
  {
    PathBuildRootW(pszRoot, iDrive);
    result = *pszRoot == 0 ? 0x80004005 : 0;
    if ( *pszRoot )
      pszRoot[2] = 0;
  }
  return result;
}
