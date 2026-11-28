/*
 * XREFs of ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1801FDE68
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801FB460 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801FBBA4 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1801FDF4C (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 */

void __fastcall ValidateName(struct CFormatEngine *this, HWND hDlg)
{
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rbp
  HWND v6; // rdi
  HWND v7; // rax
  WCHAR String[64]; // [rsp+30h] [rbp-A8h] BYREF

  DlgItem = GetDlgItem(hDlg, 28677);
  CurrentEntry = GetCurrentEntry(DlgItem, this);
  if ( CurrentEntry )
  {
    v6 = GetDlgItem(hDlg, 28679);
    if ( GetWindowTextW(v6, String, 64) )
    {
      v7 = GetDlgItem(hDlg, 1);
      CFormatEngine::ValidateVolumeName(this, String, (const unsigned __int16 *)CurrentEntry + 68, v7, v6, 0);
    }
  }
}
