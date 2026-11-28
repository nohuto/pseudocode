/*
 * XREFs of sub_18052789C @ 0x18052789C
 * Callers:
 *     sub_180527A18 @ 0x180527A18 (sub_180527A18.c)
 * Callees:
 *     sub_180527984 @ 0x180527984 (sub_180527984.c)
 */

PSLIST_ENTRY sub_18052789C()
{
  _SLIST_HEADER *v0; // rcx
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v2; // rbx
  PSLIST_ENTRY v3; // rdi
  _SLIST_ENTRY *v4; // rdi

  v0 = qword_1806DA360;
  if ( !qword_1806DA360 )
  {
    if ( !(unsigned int)sub_180527984() )
      return 0LL;
    v0 = qword_1806DA360;
  }
  result = InterlockedPopEntrySList(v0);
  if ( result )
  {
    *result = 0LL;
    LODWORD(result[1].Next) = 0;
    WORD2(result[1].Next) = 0;
    return result;
  }
  v2 = (_SLIST_ENTRY *)VirtualAlloc(0LL, 0x1000uLL, 0x1000u, 0x40u);
  if ( !v2 )
    return 0LL;
  v3 = InterlockedPopEntrySList(qword_1806DA360);
  if ( v3 )
  {
    VirtualFree(v2, 0LL, 0x8000u);
    return v3;
  }
  else
  {
    v4 = v2 + 254;
    do
    {
      InterlockedPushEntrySList(qword_1806DA360, v2);
      v2 += 2;
    }
    while ( v2 < v4 );
    return v2;
  }
}
