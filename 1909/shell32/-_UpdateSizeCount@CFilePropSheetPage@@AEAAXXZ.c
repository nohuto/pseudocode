/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x180352320
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180351474 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180351E44 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180010C5C (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ShellConstructMessageStringW @ 0x180026020 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::_UpdateSizeCount(CFilePropSheetPage *this)
{
  LONGLONG v2; // rdi
  PWSTR v3; // rbx
  unsigned __int16 *v4; // rax
  const WCHAR *v5; // rax
  WCHAR *v6; // rbx
  LONGLONG v7; // rdi
  PWSTR v8; // rbx
  unsigned __int16 *v9; // rax
  const WCHAR *v10; // rax
  WCHAR *v11; // rbx
  unsigned __int16 *v12; // rbx
  unsigned __int16 *v13; // rax
  const WCHAR *v14; // rax
  WCHAR *v15; // rbx
  WCHAR pszBuf[32]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 v17[64]; // [rsp+60h] [rbp-98h] BYREF

  v2 = *(_QWORD *)(*((_QWORD *)this + 161) + 16LL);
  v3 = StrFormatByteSizeW(v2, pszBuf, 0x20u);
  v4 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 16LL), v17, 0x40u);
  v5 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v2 != 0), v3, v4);
  v6 = (WCHAR *)v5;
  if ( v5 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13064, v5);
    LocalFree(v6);
  }
  v7 = *(_QWORD *)(*((_QWORD *)this + 161) + 24LL);
  v8 = StrFormatByteSizeW(v7, pszBuf, 0x20u);
  v9 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 24LL), v17, 0x40u);
  v10 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v7 != 0), v8, v9);
  v11 = (WCHAR *)v10;
  if ( v10 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13106, v10);
    LocalFree(v11);
  }
  v12 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 161) + 36LL), v17, 0x40u);
  v13 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 161) + 32LL), pszBuf, 0x20u);
  v14 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 8711LL, v13, v12);
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13087, v14);
      LocalFree(v15);
    }
  }
}
