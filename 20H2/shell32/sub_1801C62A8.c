/*
 * XREFs of sub_1801C62A8 @ 0x1801C62A8
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_1801C659C @ 0x1801C659C (sub_1801C659C.c)
 *     sub_180237A50 @ 0x180237A50 (sub_180237A50.c)
 *     sub_180245618 @ 0x180245618 (sub_180245618.c)
 *     sub_180275E70 @ 0x180275E70 (sub_180275E70.c)
 *     SHELL32_945 @ 0x18027D190 (SHELL32_945.c)
 *     sub_180326348 @ 0x180326348 (sub_180326348.c)
 *     sub_1803595BC @ 0x1803595BC (sub_1803595BC.c)
 *     sub_1803EF660 @ 0x1803EF660 (sub_1803EF660.c)
 *     sub_1803EF790 @ 0x1803EF790 (sub_1803EF790.c)
 *     sub_1803FD8C4 @ 0x1803FD8C4 (sub_1803FD8C4.c)
 *     sub_18041A6A0 @ 0x18041A6A0 (sub_18041A6A0.c)
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 *     sub_1804E6D28 @ 0x1804E6D28 (sub_1804E6D28.c)
 *     sub_1804F77F4 @ 0x1804F77F4 (sub_1804F77F4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801C62A8(HMODULE hModule, unsigned int a2, __int64 a3, const WCHAR **a4, _WORD *a5)
{
  char v5; // bl
  char v7; // si
  HRSRC Resource; // rax
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int16 v14; // ax
  const WCHAR *v15; // rcx

  v5 = 0;
  *a4 = 0LL;
  v7 = a2;
  if ( a5 )
    *a5 = 0;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  if ( Resource )
  {
    v10 = LoadResource(hModule, Resource);
    if ( v10 )
    {
      v11 = (unsigned __int16 *)LockResource(v10);
      if ( v11 )
      {
        v12 = v7 & 0xF;
        if ( v12 )
        {
          v13 = v12;
          do
          {
            v11 += *v11 + 1;
            --v13;
          }
          while ( v13 );
        }
        v14 = *v11;
        if ( *v11 )
          v15 = v11 + 1;
        else
          v15 = &pszStart;
        *a4 = v15;
        if ( a5 )
          *a5 = v14;
        return 1;
      }
    }
  }
  return v5;
}
