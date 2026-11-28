/*
 * XREFs of sub_180003AB0 @ 0x180003AB0
 * Callers:
 *     sub_180003A50 @ 0x180003A50 (sub_180003A50.c)
 *     sub_1802274C0 @ 0x1802274C0 (sub_1802274C0.c)
 * Callees:
 *     sub_180003C20 @ 0x180003C20 (sub_180003C20.c)
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180003AB0(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  const WCHAR *v8; // rcx
  int v9; // edx
  bool v10; // zf
  char v11; // al
  const wchar_t *v12; // r8
  __int64 v13; // r9

  v4 = sub_180003C20(a1 + 8);
  v6 = v4;
  if ( v4 < 0 && a2 == 33619996 && (unsigned int)sub_1800157FC(*(_QWORD *)(a1 + 48), v5, (unsigned int)v4) )
  {
    if ( !StrCmpICW(v8, L".htm") || (v10 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v11 = 0, v10) )
      v11 = 1;
    v12 = L"file:http:https:";
    if ( !v11 )
      v12 = L"file:";
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    return (unsigned int)sub_180062A10((unsigned int)L"file:", v9, (_DWORD)v12, v13);
  }
  return v6;
}
