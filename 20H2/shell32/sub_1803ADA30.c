/*
 * XREFs of sub_1803ADA30 @ 0x1803ADA30
 * Callers:
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 * Callees:
 *     sub_1803AE8CC @ 0x1803AE8CC (sub_1803AE8CC.c)
 */

__int64 __fastcall sub_1803ADA30(LPCWSTR lpszStart, int a2, int a3, int a4)
{
  int v4; // esi
  const WCHAR *v6; // rdi
  const WCHAR *v7; // rbx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // rcx
  const WCHAR *v11; // rbp
  int v12; // r14d
  LPWSTR v13; // rax

  v4 = 0;
  v6 = lpszStart;
  v7 = &lpszStart[a2];
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *v7;
        dword_1806DB958 = 1;
        LODWORD(v7) = sub_1803AE8CC(v9);
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    else
    {
      v10 = *v7;
      dword_1806DB958 = 0;
      v11 = &v6[a3];
      v12 = sub_1803AE8CC(v10);
      if ( v7 != v11 )
      {
        v7 = CharNextW(v7);
        if ( v7 != v11 )
        {
          LOBYTE(v4) = v12 == 0;
          do
          {
            if ( (unsigned int)sub_1803AE8CC(*v7) )
            {
              v4 = 0;
            }
            else if ( !v4 )
            {
              break;
            }
            v7 = CharNextW(v7);
          }
          while ( v7 != v11 );
        }
      }
      return (unsigned int)(v7 - v6);
    }
  }
  else
  {
    while ( 1 )
    {
      v13 = CharPrevW(lpszStart, v7);
      v7 = v13;
      if ( v13 == v6 )
        break;
      if ( (unsigned int)sub_1803AE8CC(*v13) )
      {
        if ( dword_1806DB958 || v4 )
          break;
      }
      else
      {
        dword_1806DB958 = 0;
        v4 = 1;
      }
      lpszStart = v6;
    }
    v7 -= (__int64)v6;
    if ( (int)v7 > 0 && (int)v7 < a3 )
      LODWORD(v7) = (_DWORD)v7 + 1;
  }
  return (unsigned int)v7;
}
