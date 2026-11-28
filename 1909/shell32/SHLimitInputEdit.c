/*
 * XREFs of SHLimitInputEdit @ 0x180286D20
 * Callers:
 *     ?FindTheEditBox@@YAHPEAUHWND__@@_J@Z @ 0x180285F40 (-FindTheEditBox@@YAHPEAUHWND__@@_J@Z.c)
 *     SHBeginLabelEdit @ 0x1804EC3C8 (SHBeginLabelEdit.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHLimitInputEditChars @ 0x180286DEC (SHLimitInputEditChars.c)
 */

HRESULT __stdcall SHLimitInputEdit(HWND hwndEdit, IShellFolder *psf)
{
  HRESULT v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPVOID v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, &pv, &v6);
    if ( v3 >= 0 )
    {
      v3 = SHLimitInputEditChars(hwndEdit, (LPCWSTR)pv);
      CoTaskMemFree(pv);
      CoTaskMemFree(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
