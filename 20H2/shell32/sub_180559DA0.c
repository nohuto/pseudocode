/*
 * XREFs of sub_180559DA0 @ 0x180559DA0
 * Callers:
 *     sub_180292498 @ 0x180292498 (sub_180292498.c)
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 *     sub_180460C78 @ 0x180460C78 (sub_180460C78.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_180559E40 @ 0x180559E40 (sub_180559E40.c)
 */

LPVOID *__fastcall sub_180559DA0(const void **a1)
{
  LPVOID *v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rsi

  v2 = (LPVOID *)sub_180069C30(*((_DWORD *)a1 + 5), *((_DWORD *)a1 + 6));
  if ( v2 )
  {
    v3 = *(unsigned int *)a1;
    v4 = v3 * *((unsigned int *)a1 + 5);
    if ( v4 <= 0xFFFFFFFF && (unsigned int)sub_180559E40(v2, (unsigned int)v3) )
    {
      memcpy(v2[1], a1[1], (unsigned int)v4);
      *(_DWORD *)v2 = *(_DWORD *)a1;
    }
    else
    {
      sub_180069B90(v2);
      return 0LL;
    }
  }
  return v2;
}
