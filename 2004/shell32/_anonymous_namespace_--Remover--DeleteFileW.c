/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x18055462C
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180554900 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     WINRT_GetLastError @ 0x180112E6F (WINRT_GetLastError.c)
 *     SetFileAttributesW_0 @ 0x180112E8C (SetFileAttributesW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW_0(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return WINRT_GetLastError();
}
