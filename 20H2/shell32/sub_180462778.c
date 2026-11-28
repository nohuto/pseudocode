/*
 * XREFs of sub_180462778 @ 0x180462778
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

int __fastcall sub_180462778(__int64 *a1, int a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  void *v6; // rcx

  v4 = sub_1800A0920(*a1, a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(void **)(v4 + 152);
    if ( v6 )
      LODWORD(v4) = DeleteObject(v6);
    *(_QWORD *)(v5 + 152) = a3;
  }
  return v4;
}
