/*
 * XREFs of FailedApplyAttribsErrorDlg @ 0x180353090
 * Callers:
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180336600 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180343808 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800F95F0 (SHFusionDialogBoxParam.c)
 */

INT_PTR __fastcall FailedApplyAttribsErrorDlg(HWND hWndParent, LPARAM a2)
{
  INT_PTR result; // rax

  result = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x422, hWndParent, (DLGPROC)FailedApplyAttribDlgProc, a2);
  if ( !(_DWORD)result )
    return 2LL;
  return result;
}
