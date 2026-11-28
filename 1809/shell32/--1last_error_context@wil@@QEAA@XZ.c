/*
 * XREFs of ??1last_error_context@wil@@QEAA@XZ @ 0x180197CAC
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800BB72C (GetPidlsFromTaskbarLayout.c)
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x18055B4D4 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
    SetLastError(*((_DWORD *)this + 1));
}
