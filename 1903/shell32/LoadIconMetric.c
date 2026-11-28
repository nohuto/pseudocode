/*
 * XREFs of LoadIconMetric @ 0x18053067C
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F5D54 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x18048F9E8 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  __int64 (__fastcall *v4)(HINSTANCE, PCWSTR, _QWORD, HICON *); // rax

  v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_18067BE50;
  if ( qword_18067BE50 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE50, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_18067BE50;
  }
  if ( v4 )
    return v4(hinst, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
