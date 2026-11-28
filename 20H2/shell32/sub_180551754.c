/*
 * XREFs of sub_180551754 @ 0x180551754
 * Callers:
 *     sub_180551840 @ 0x180551840 (sub_180551840.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180566128 @ 0x180566128 (sub_180566128.c)
 */

HRESULT __fastcall sub_180551754(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rdi
  LPVOID *v4; // rcx

  v1 = (*(_BYTE *)(a1 + 48) & 1) == 0;
  *(_QWORD *)a1 = &off_18059AD40;
  v2 = a1 + 128;
  *(_QWORD *)(a1 + 8) = off_18059AD18;
  *(_QWORD *)(a1 + 128) = off_18059ACB8;
  *(_QWORD *)(a1 + 136) = off_18059AC90;
  *(_QWORD *)(a1 + 272) = &off_18059AC70;
  if ( v1 )
    DestroyMenu(*(HMENU *)(a1 + 320));
  *(_QWORD *)(a1 + 272) = &off_18059B058;
  v4 = *(LPVOID **)(a1 + 280);
  if ( v4 )
  {
    sub_180069B90(v4);
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  sub_180566128(v2);
  return sub_180546F18(a1);
}
