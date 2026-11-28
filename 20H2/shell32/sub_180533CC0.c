/*
 * XREFs of sub_180533CC0 @ 0x180533CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805344C0 @ 0x1805344C0 (sub_1805344C0.c)
 *     sub_180534548 @ 0x180534548 (sub_180534548.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 */

__int64 __fastcall sub_180533CC0(__int64 a1, unsigned __int16 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  __int64 v5; // rax
  void *v6; // rdi

  v2 = a2;
  v4 = 0LL;
  v5 = sub_180540A3C(a1, a2, 0LL);
  v6 = (void *)v5;
  if ( v5 )
  {
    v4 = sub_1805344C0(a1 - 104, v5, v2);
    if ( !v4 )
      v4 = sub_180534548((int)a1 - 104);
    CoTaskMemFree(v6);
  }
  else
  {
    MessageBeep(0);
  }
  return v4;
}
