/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x180111588
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180111820 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     SetFileAttributesW @ 0x18007ECC0 (SetFileAttributesW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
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
