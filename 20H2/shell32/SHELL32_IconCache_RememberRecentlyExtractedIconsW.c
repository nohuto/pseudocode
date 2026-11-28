/*
 * XREFs of SHELL32_IconCache_RememberRecentlyExtractedIconsW @ 0x1800B3BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

int __fastcall SHELL32_IconCache_RememberRecentlyExtractedIconsW(
        __int64 a1,
        int a2,
        int a3,
        __int64 *a4,
        unsigned int a5)
{
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // ebx
  char *v12; // r14

  LODWORD(v9) = GetCurrentThreadId();
  if ( dword_1806D71A4 == (_DWORD)v9 && !dword_1806D71A0 )
  {
    v10 = 0;
    if ( a5 )
    {
      v11 = dword_1806D6930;
      do
      {
        if ( v11 >= 4 )
          break;
        if ( *a4 )
        {
          v12 = (char *)&unk_1806D6940 + 536 * v11;
          LODWORD(v9) = sub_180055790((_WORD *)v12 + 4, 260LL, a1);
          if ( (int)v9 >= 0 )
          {
            v9 = *a4;
            v11 = ((_BYTE)v11 + 1) & 3;
            *(_QWORD *)v12 = *a4;
            dword_1806D6930 = v11;
            *((_DWORD *)v12 + 132) = a2;
            *((_DWORD *)v12 + 133) = a3;
          }
        }
        ++v10;
        ++a4;
      }
      while ( v10 < a5 );
    }
  }
  return v9;
}
