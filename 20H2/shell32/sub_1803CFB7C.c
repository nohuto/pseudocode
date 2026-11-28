/*
 * XREFs of sub_1803CFB7C @ 0x1803CFB7C
 * Callers:
 *     sub_18013E508 @ 0x18013E508 (sub_18013E508.c)
 * Callees:
 *     sub_180101C00 @ 0x180101C00 (sub_180101C00.c)
 */

__int64 __fastcall sub_1803CFB7C(_DWORD **a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180101C00(v1);
  return result;
}
