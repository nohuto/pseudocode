/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x1802C4118
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802C3DC0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x1802C4810 (-Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 */

__int64 CreateAutolistShortcutsInLinksDirAsync(void)
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread(
         (LPTHREAD_START_ROUTINE)lambda_4aecf294129cc957dee03f5d020773d3_::_lambda_invoker_cdecl_,
         0LL,
         8u,
         0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
