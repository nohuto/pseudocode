/*
 * XREFs of sub_18041AD3C @ 0x18041AD3C
 * Callers:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18041AB34 @ 0x18041AB34 (sub_18041AB34.c)
 */

bool __fastcall sub_18041AD3C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  char v1; // bl
  __int128 v3; // [rsp+20h] [rbp-268h] BYREF
  int v4; // [rsp+44h] [rbp-244h]

  v1 = 0;
  if ( (int)sub_18041AB34(a1, &v3) >= 0 )
    return (FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
              (unsigned int)v3,
              v4 & (unsigned int)-((v3 & 0x400) != 0)) & 0xA) == 8;
  return v1;
}
