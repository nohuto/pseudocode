/*
 * XREFs of sub_18043682C @ 0x18043682C
 * Callers:
 *     sub_180434434 @ 0x180434434 (sub_180434434.c)
 *     sub_1804349E8 @ 0x1804349E8 (sub_1804349E8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

void __fastcall sub_18043682C(__int64 a1, WCHAR *a2)
{
  int v2; // esi
  int v4; // edx
  __int64 v5; // rdi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx

  if ( a1 )
  {
    v2 = 0;
    v4 = 0;
    v5 = a1;
    while ( 1 )
    {
      v6 = (LPCWSTR *)sub_1800A0920(a1, v4);
      v7 = v6;
      if ( !v6 )
        break;
      if ( !lstrcmpiW(a2, *v6) )
      {
        sub_180055790(a2, 260LL, (__int64)v7[1]);
        return;
      }
      ++v2;
      a1 = v5;
      v4 = v2;
    }
  }
}
