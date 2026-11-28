/*
 * XREFs of sub_180540A3C @ 0x180540A3C
 * Callers:
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 *     sub_180533CC0 @ 0x180533CC0 (sub_180533CC0.c)
 *     sub_180533E00 @ 0x180533E00 (sub_180533E00.c)
 *     sub_1805340F0 @ 0x1805340F0 (sub_1805340F0.c)
 *     sub_18053D810 @ 0x18053D810 (sub_18053D810.c)
 *     sub_180540C20 @ 0x180540C20 (sub_180540C20.c)
 *     sub_180540F90 @ 0x180540F90 (sub_180540F90.c)
 *     sub_180541AB0 @ 0x180541AB0 (sub_180541AB0.c)
 *     sub_180541CAC @ 0x180541CAC (sub_180541CAC.c)
 *     sub_1805427E0 @ 0x1805427E0 (sub_1805427E0.c)
 *     sub_18054DA40 @ 0x18054DA40 (sub_18054DA40.c)
 *     sub_18054EEA0 @ 0x18054EEA0 (sub_18054EEA0.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 */

const ITEMIDLIST *__fastcall sub_180540A3C(__int64 a1, unsigned int a2, int *a3)
{
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  const ITEMIDLIST **v6; // rcx

  v3 = 0LL;
  v4 = sub_18054099C(a1, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(const ITEMIDLIST ***)(v4 + 24);
    if ( v6 )
      v3 = *v6;
    v3 = ILCloneFirst(v3);
    sub_18053EA60(v5);
  }
  return v3;
}
