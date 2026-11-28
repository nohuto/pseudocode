/*
 * XREFs of NlsSetUserLocale @ 0x1800CE6C4
 * Callers:
 *     NlsUpdateLocale @ 0x1800C38E0 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     SetUserInfo @ 0x1800C5A00 (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(const wchar_t *a1, __int64 *a2)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v4; // rbx
  _WORD *v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v4 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
    return 123LL;
  v5 = *(_WORD **)(NamedLocaleHashNode + 24);
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  SetUserInfo(L"LocaleName", v5, v6 + 1);
  result = 0LL;
  *a2 = v4;
  return result;
}
