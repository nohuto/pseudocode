/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x1804FEF30
 * Callers:
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804FF5C4 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::Release(CLibraryLocationFileDialogEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
    SafeRelease<IShellView>((__int64 *)this + 2);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
