/*
 * XREFs of ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x180369A74
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802FEB70 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180384BA8 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 */

void __fastcall CFilePropSheetPage::ApplyFileAttributesAsync(
        CFilePropSheetPage *this,
        const struct ATTRIBUTESTATE *a2,
        HWND a3)
{
  DWORD (__cdecl *v5)(LPVOID); // rdx
  HWND v6; // rcx

  *((_QWORD *)this + 171) = a3;
  if ( a3 )
    EnableWindow(a3, 0);
  v5 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplyMultipleThreadProc;
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)a2;
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)a2 + 2);
  *((_DWORD *)this + 339) = *((_DWORD *)a2 + 6);
  if ( !*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
    v5 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplySingleThreadProc;
  CFilePropSheetPage::_RunWorker(this, v5);
  v6 = (HWND)*((_QWORD *)this + 171);
  if ( v6 )
  {
    EnableWindow(v6, 1);
    *((_QWORD *)this + 171) = 0LL;
  }
}
