/*
 * XREFs of sub_180104BF0 @ 0x180104BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180104C44 @ 0x180104C44 (sub_180104C44.c)
 *     sub_180104F18 @ 0x180104F18 (sub_180104F18.c)
 *     sub_180262220 @ 0x180262220 (sub_180262220.c)
 */

_BOOL8 __fastcall sub_180104BF0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r11
  int v7; // eax
  _BOOL8 result; // rax

  *a2 = 0LL;
  v2 = *(_DWORD *)(a1 + 12);
  result = 0;
  if ( v2 < *(_DWORD *)(a1 + 24) )
  {
    v3 = sub_180104F18(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * v2));
    v7 = v3 ? sub_180104C44(0, v3) : sub_180262220(v5, v4, v6);
    if ( v7 >= 0 )
      return 1;
  }
  return result;
}
