/*
 * XREFs of sub_1804BAD64 @ 0x1804BAD64
 * Callers:
 *     sub_1804BAF30 @ 0x1804BAF30 (sub_1804BAF30.c)
 * Callees:
 *     sub_1804BBF24 @ 0x1804BBF24 (sub_1804BBF24.c)
 */

const WCHAR *__fastcall sub_1804BAD64(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // esi
  const WCHAR **v4; // r14
  WCHAR *v6; // rax
  const WCHAR *v7; // rbp
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rax

  v3 = 0;
  v4 = (const WCHAR **)&off_1805AB760;
  v6 = (WCHAR *)sub_1804BBF24();
  v7 = v6;
  while ( 1 )
  {
    v8 = v6;
    if ( !IsCharAlphaW(*v6) )
      break;
    v6 = CharNextW(v8);
  }
  *a3 = -1;
  v9 = L"CreateGroup";
  if ( L"CreateGroup" )
  {
    while ( StrCmpNICW(v9, v7, v8 - v7) )
    {
      v4 += 2;
      ++v3;
      v9 = *v4;
      if ( !*v4 )
        return v8;
    }
    *a3 = v3;
  }
  return v8;
}
