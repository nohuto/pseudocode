/*
 * XREFs of sub_1804A00AC @ 0x1804A00AC
 * Callers:
 *     sub_1803E3660 @ 0x1803E3660 (sub_1803E3660.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802702C0 @ 0x1802702C0 (sub_1802702C0.c)
 *     sub_18049F550 @ 0x18049F550 (sub_18049F550.c)
 */

__int64 __fastcall sub_1804A00AC(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), void **a2)
{
  int v3; // ebx
  const WCHAR *v4; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pvar.vt = 0;
  v3 = sub_18049F550(a1, (__int64)&unk_18064F1F8, (__int64)&pvar);
  if ( v3 >= 0 )
  {
    v4 = sub_1802702C0((__int64)&pvar);
    v3 = SHCreateItemFromParsingName(v4, 0LL, &stru_1805F46A0, a2);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v3;
}
