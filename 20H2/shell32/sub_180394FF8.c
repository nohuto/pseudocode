/*
 * XREFs of sub_180394FF8 @ 0x180394FF8
 * Callers:
 *     sub_180390A2C @ 0x180390A2C (sub_180390A2C.c)
 *     sub_180390CE4 @ 0x180390CE4 (sub_180390CE4.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9EF4 @ 0x1801D9EF4 (sub_1801D9EF4.c)
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 */

_UNKNOWN **__fastcall sub_180394FF8(const wchar_t *a1, const ITEMIDLIST *a2)
{
  _UNKNOWN **result; // rax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv) < 0 )
  {
    result = &off_1806D3008;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      return (_UNKNOWN **)sub_1801D9EF4(
                            *((_QWORD *)off_1806D3008 + 12),
                            0xBu,
                            (__int64)&unk_180638AE0,
                            a1,
                            (__int64)&pszStart);
  }
  else
  {
    sub_1803950AC(a1, ppv, &pszStart);
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
