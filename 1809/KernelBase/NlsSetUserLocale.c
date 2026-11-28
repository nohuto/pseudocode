/*
 * XREFs of NlsSetUserLocale @ 0x1800CFEF4
 * Callers:
 *     NlsUpdateLocale @ 0x1800C5360 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     SetUserInfo @ 0x1800C73C8 (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(char *a1, unsigned int **a2)
{
  unsigned int *NamedLocaleHashNode; // rax
  unsigned int *v4; // rbx
  _WORD *v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax

  if ( !a1 )
    return 123LL;
  if ( !*(_WORD *)a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v4 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (NamedLocaleHashNode[17] & 0x10) != 0 )
    return 123LL;
  v5 = (_WORD *)*((_QWORD *)NamedLocaleHashNode + 3);
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  SetUserInfo(L"LocaleName", v5, v6 + 1);
  result = 0LL;
  *a2 = v4;
  return result;
}
