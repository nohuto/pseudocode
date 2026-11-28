/*
 * XREFs of ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1801FA3B0
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801F9064 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x1801FCF70 (SHFormatDrive.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x180405250 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x180101F60 (SHFusionDialogBoxParam.c)
 *     ?_DisableQuickRemovalPolicy@@YAXH@Z @ 0x1801FB1B4 (-_DisableQuickRemovalPolicy@@YAXH@Z.c)
 *     ?_DismountFileSystem@@YAXH@Z @ 0x1801FB2DC (-_DismountFileSystem@@YAXH@Z.c)
 *     ?_IsQuickRemovalPolicySet@@YAHH@Z @ 0x1801FBDB4 (-_IsQuickRemovalPolicySet@@YAHH@Z.c)
 */

__int64 __fastcall ShowFormatInitErrorDialog(int a1, __int16 a2, HWND a3, int a4, const unsigned __int16 *lpcTitle)
{
  unsigned int v5; // ebx
  __int64 v8; // r8

  v5 = 0;
  switch ( a2 )
  {
    case 5:
      v8 = 28684LL;
      goto LABEL_14;
    case 19:
      v8 = 28685LL;
      goto LABEL_14;
    case 21:
      ShellMessageBoxW(g_hinst, a3, (LPCWSTR)0x1006, lpcTitle, 0x30u, a1 + 65);
      break;
    case 114:
      if ( !a4
        && (unsigned int)_IsQuickRemovalPolicySet(a1)
        && SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7001, a3, (DLGPROC)_QuickRemovalDlgProc, 0LL) == 1 )
      {
        _DisableQuickRemovalPolicy(a1);
        _DismountFileSystem(a1);
        return 1;
      }
      break;
    case 1785:
      v8 = 4116LL;
LABEL_14:
      ShellMessageBoxW(g_hinst, a3, (LPCWSTR)v8, lpcTitle, 0x30u);
      break;
  }
  return v5;
}
