/*
 * XREFs of sub_1804BD55C @ 0x1804BD55C
 * Callers:
 *     unknown_libname_72 @ 0x18013C9F0 (unknown_libname_72.c)
 *     sub_18013CC20 @ 0x18013CC20 (sub_18013CC20.c)
 * Callees:
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 */

LPVOID __fastcall sub_1804BD55C(__int64 a1)
{
  LPVOID result; // rax
  void *v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(LPVOID *)(a1 + 8);
    v2 = **(void ***)a1;
    **(_QWORD **)a1 = result;
    if ( v2 )
      return sub_1800833C8(v2);
  }
  return result;
}
