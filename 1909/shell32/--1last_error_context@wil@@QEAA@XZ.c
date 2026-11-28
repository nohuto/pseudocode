/*
 * XREFs of ??1last_error_context@wil@@QEAA@XZ @ 0x180198520
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x18002B5B4 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
    SetLastError(*((_DWORD *)this + 1));
}
