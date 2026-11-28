/*
 * XREFs of sub_1805550AC @ 0x1805550AC
 * Callers:
 *     sub_180555380 @ 0x180555380 (sub_180555380.c)
 * Callees:
 *     GetLastError @ 0x180112D3F (GetLastError.c)
 *     SetFileAttributesW @ 0x180112D5C (SetFileAttributesW.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall sub_1805550AC(unsigned int (__fastcall **a1)(const WCHAR *), const WCHAR *a2, _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return GetLastError();
}
