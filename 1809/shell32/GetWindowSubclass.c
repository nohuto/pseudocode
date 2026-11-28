/*
 * XREFs of GetWindowSubclass @ 0x1800EDD80
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800EE100 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     SHLimitInputEndSubclass @ 0x1802806A0 (SHLimitInputEndSubclass.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR *pdwRefData)
{
  __int64 (__fastcall *v4)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *); // rax

  v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_1806789E0;
  if ( qword_1806789E0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806789E0, (const CHAR *)0x19B);
    v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_1806789E0;
  }
  if ( v4 )
    LODWORD(v4) = v4(hWnd, pfnSubclass, 0LL, pdwRefData);
  return (int)v4;
}
