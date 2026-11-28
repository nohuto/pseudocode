/*
 * XREFs of sub_1802ED6A8 @ 0x1802ED6A8
 * Callers:
 *     sub_1802EB8D0 @ 0x1802EB8D0 (sub_1802EB8D0.c)
 *     sub_1802EBCFC @ 0x1802EBCFC (sub_1802EBCFC.c)
 *     sub_1802EC694 @ 0x1802EC694 (sub_1802EC694.c)
 * Callees:
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 *     sub_1802ED5B0 @ 0x1802ED5B0 (sub_1802ED5B0.c)
 */

__int64 __fastcall sub_1802ED6A8(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = sub_18029A4E0(*(_QWORD *)(a1 + 16), a2);
  if ( !(_DWORD)result )
    return sub_1802ED5B0(a1, 1u, 1);
  return result;
}
