/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x1800E52D4
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800E5570 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     SetFileAttributesW @ 0x1800784F0 (SetFileAttributesW.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return GetLastError();
}
