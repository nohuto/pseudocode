/*
 * XREFs of sub_1804A0148 @ 0x1804A0148
 * Callers:
 *     sub_1803E3660 @ 0x1803E3660 (sub_1803E3660.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049F550 @ 0x18049F550 (sub_18049F550.c)
 */

_BOOL8 __fastcall sub_1804A0148(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  BOOL v1; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 0;
  v1 = (int)sub_18049F550(a1, (__int64)&unk_18064FBA0, (__int64)&pvar) >= 0;
  PropVariantClear(&pvar);
  return v1;
}
