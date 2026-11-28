/*
 * XREFs of sub_18023CC8C @ 0x18023CC8C
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     sub_18023CE54 @ 0x18023CE54 (sub_18023CE54.c)
 *     sub_1805178AC @ 0x1805178AC (sub_1805178AC.c)
 */

__int64 sub_18023CC8C()
{
  void *v0; // rax
  void *v1; // rdi

  v0 = (void *)sub_18023CE54();
  v1 = v0;
  if ( v0 != (void *)-1LL )
  {
    sub_1805178AC(v0);
    ReleaseActCtx(v1);
  }
  return 0LL;
}
