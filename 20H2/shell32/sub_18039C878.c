/*
 * XREFs of sub_18039C878 @ 0x18039C878
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 * Callees:
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 */

__int64 __fastcall sub_18039C878(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = sub_1800FB4AC(a1, a2);
  v4 = v2;
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 8);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
      return *(_QWORD *)(v4 + 8);
    }
  }
  return v3;
}
