/*
 * XREFs of sub_1802FBDC0 @ 0x1802FBDC0
 * Callers:
 *     sub_1802FC0C4 @ 0x1802FC0C4 (sub_1802FC0C4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     StrCmpICW @ 0x1802FBAA0 (StrCmpICW.c)
 */

__int64 __fastcall sub_1802FBDC0(__int64 *a1, const WCHAR *a2)
{
  int v4; // esi
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // esi
  const WCHAR *v8; // rax
  int v9; // eax
  int v10; // edi
  const WCHAR *v11; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = v4 - 1;
  if ( v7 < 0 )
  {
    return v6;
  }
  else
  {
    do
    {
      v6 = (v7 + v5) / 2;
      v8 = (const WCHAR *)sub_1800A0920(*a1, v6);
      v9 = StrCmpICW(a2, v8);
      if ( v9 >= 0 )
      {
        if ( v9 <= 0 )
        {
          if ( (int)v6 > 0 )
          {
            do
            {
              v10 = v6 - 1;
              v11 = (const WCHAR *)sub_1800A0920(*a1, v6 - 1);
              if ( StrCmpICW(a2, v11) )
                break;
              --v6;
            }
            while ( v10 > 0 );
          }
          return v6;
        }
        v5 = v6 + 1;
      }
      else
      {
        v7 = v6 - 1;
      }
    }
    while ( v5 <= v7 );
    if ( v9 <= 0 )
      return v6;
  }
  return (unsigned int)v5;
}
