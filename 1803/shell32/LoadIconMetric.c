/*
 * XREFs of LoadIconMetric @ 0x1804B48B0
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800D6A90 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x18041DC88 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  __int64 (__fastcall *v4)(HINSTANCE, PCWSTR, _QWORD, HICON *); // rax

  v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_1805F9AE8;
  if ( qword_1805F9AE8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F9AE8, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_1805F9AE8;
  }
  if ( v4 )
    return v4(hinst, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
