/*
 * XREFs of ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002F7C0
 * Callers:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800303D4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800572B0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800578C0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002F04 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18002F6D4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FC10 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180032914 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180032FE0 (-IsDrive@@YAHPEBG@Z.c)
 */

__int64 __fastcall BuildDosPath(struct _UrlParts *a1, unsigned __int16 **a2, unsigned int a3)
{
  const unsigned __int16 *v4; // rcx
  _WORD *v7; // rax
  unsigned int v8; // edx
  int v9; // edi
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax

  v4 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
  if ( v4 && (unsigned int)IsDrive(v4) )
    *(_DWORD *)a1 &= ~0x100u;
  v7 = (_WORD *)*((_QWORD *)a1 + 3);
  if ( v7 && !*v7 )
    *((_QWORD *)a1 + 3) = 0LL;
  *((_DWORD *)a1 + 4) = 0;
  v9 = BuildServer(a1, a3, (struct ShStrW *)a2);
  if ( v9 >= 0 )
  {
    if ( !*((_DWORD *)a1 + 10) || (v9 = BuildPath(a1, v8, (struct ShStrW *)a2), v9 >= 0) )
    {
      v10 = a2[17];
      if ( (a3 & 0x10000) != 0 )
      {
        WininetFixFileSlashes(v10);
      }
      else
      {
        while ( 1 )
        {
          v11 = *v10;
          if ( !*v10 || v11 == 35 || v11 == 63 )
            break;
          if ( v11 == 47 )
            *v10 = 92;
          ++v10;
        }
      }
      if ( (*(_DWORD *)a1 & 0x10000000) == 0 && (a3 & 0x20000) == 0 )
        v9 = SHUrlUnescapeW(a2[17], a3);
      if ( v9 >= 0 )
      {
        v12 = a2[17];
        if ( *v12 )
        {
          if ( v12[1] == 124 )
            v12[1] = 58;
        }
      }
    }
  }
  return (unsigned int)v9;
}
