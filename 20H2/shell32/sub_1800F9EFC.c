/*
 * XREFs of sub_1800F9EFC @ 0x1800F9EFC
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_1800F9CA8 @ 0x1800F9CA8 (sub_1800F9CA8.c)
 *     sub_1804543B4 @ 0x1804543B4 (sub_1804543B4.c)
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 *     sub_180455AEC @ 0x180455AEC (sub_180455AEC.c)
 * Callees:
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 */

__int64 __fastcall sub_1800F9EFC(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rcx
  __int64 v5; // rax

  v2 = (_QWORD *)sub_1800FB4AC(a1, a2, 0LL);
  v4 = v2;
  if ( v2 )
  {
    v5 = *v2;
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
      return *v4;
    }
  }
  return v3;
}
