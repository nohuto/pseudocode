/*
 * XREFs of sub_18007CF00 @ 0x18007CF00
 * Callers:
 *     sub_18007CDB4 @ 0x18007CDB4 (sub_18007CDB4.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 *__fastcall sub_18007CF00(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rax
  SFGAOF psfgaoOut; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0x4A6ABE216B2FC80BLL - *a1;
  if ( *a1 == 0x4A6ABE216B2FC80BLL )
    v2 = 0x6E0395B27911C497LL - a1[1];
  if ( !v2 )
  {
    if ( SHParseDisplayName(a2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
      return &qword_180607788;
    CoTaskMemFree(ppidl);
    a1 = &unk_180607A90;
    if ( (psfgaoOut & 0x10000) == 0 )
      return &qword_180607788;
  }
  return a1;
}
