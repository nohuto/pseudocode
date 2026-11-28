/*
 * XREFs of sub_180063B7C @ 0x180063B7C
 * Callers:
 *     sub_180063950 @ 0x180063950 (sub_180063950.c)
 * Callees:
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

char **__fastcall sub_180063B7C(char **a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  char *v4; // rax
  char *v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
  {
    sub_1801B9FAC(retaddr, 4943LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    JUMPOUT(0x18015E85ALL);
  }
  v3 = 24 * a2;
  v4 = (char *)CoTaskMemAlloc(24 * a2);
  *a1 = v4;
  if ( v4 )
  {
    v5 = &v4[v3];
    while ( v4 != v5 )
    {
      *(_OWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
      v4 += 24;
    }
  }
  return a1;
}
