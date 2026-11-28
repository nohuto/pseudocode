/*
 * XREFs of sub_18054213C @ 0x18054213C
 * Callers:
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_18053EAA0 @ 0x18053EAA0 (sub_18053EAA0.c)
 *     sub_18053F9F0 @ 0x18053F9F0 (sub_18053F9F0.c)
 *     sub_18053FA60 @ 0x18053FA60 (sub_18053FA60.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 *     sub_1805416C0 @ 0x1805416C0 (sub_1805416C0.c)
 *     sub_180541F5C @ 0x180541F5C (sub_180541F5C.c)
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 * Callees:
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_18053E704 @ 0x18053E704 (sub_18053E704.c)
 *     sub_180542228 @ 0x180542228 (sub_180542228.c)
 */

void __fastcall sub_18054213C(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax

  v1 = (_QWORD *)(a1 + 272);
  sub_18053273C((void **)(a1 + 272));
  v3 = *(_QWORD *)(a1 + 280);
  if ( v3 )
  {
    v4 = sub_18053E704(v3);
    *v1 = v4;
    sub_180542228(a1, v4);
  }
}
