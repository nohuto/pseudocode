/*
 * XREFs of sub_1801D885C @ 0x1801D885C
 * Callers:
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 */

__int64 __fastcall sub_1801D885C(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1801D196C(a1, L"Mastered", &v3, 4u) >= 0 )
    return v3;
  return v1;
}
