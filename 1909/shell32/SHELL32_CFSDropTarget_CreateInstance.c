/*
 * XREFs of SHELL32_CFSDropTarget_CreateInstance @ 0x1800450E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x180045150 (--0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall SHELL32_CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, __int64 *a3)
{
  CFSDropTarget *v6; // rax
  CFSDropTarget *v7; // r9
  __int64 v8; // rcx

  v6 = (CFSDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0xB0, (unsigned __int64)a2);
  v7 = 0LL;
  if ( v6 )
    v7 = CFSDropTarget::CFSDropTarget(v6, a1, a2);
  v8 = ((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL);
  *a3 = v8;
  return v8 == 0 ? 0x8007000E : 0;
}
