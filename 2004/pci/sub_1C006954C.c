/*
 * XREFs of sub_1C006954C @ 0x1C006954C
 * Callers:
 *     sub_1C0069460 @ 0x1C0069460 (sub_1C0069460.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0041460 @ 0x1C0041460 (sub_1C0041460.c)
 */

bool __fastcall sub_1C006954C(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rcx
  int InputBuffer; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+34h] [rbp-34h]
  __int64 v5; // [rsp+44h] [rbp-24h]

  v1 = *(_DEVICE_OBJECT **)(a1 + 264);
  InputBuffer = 1214866753;
  v5 = 0LL;
  v4 = xmmword_1C002C6B8;
  return (int)sub_1C0041460(v1, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0;
}
