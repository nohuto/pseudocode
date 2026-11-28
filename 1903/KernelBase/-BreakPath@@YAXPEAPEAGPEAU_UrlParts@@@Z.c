/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180037EA0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800293FC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BreakPath(unsigned __int16 **a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // rbx
  wint_t v5; // cx
  wint_t *v6; // r8
  int v7; // eax
  wint_t *v8; // rcx
  wint_t v9; // ax
  wint_t *v10; // rdx
  unsigned int v11; // eax

  v2 = *a1;
  v5 = **a1;
  if ( v5 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v2;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      if ( !*((_QWORD *)a2 + 3) && (v5 == 47 || v5 == 92) )
      {
        *(_DWORD *)a2 |= 0x100u;
        v2 = ++*a1;
        v5 = **a1;
      }
      if ( v5 )
      {
        if ( iswalpha(v5) && v2[1] == 58 || *v2 && v2[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v6 = *a1;
        v7 = *(_DWORD *)a2;
        *((_QWORD *)a2 + 4) = *a1;
        *((_DWORD *)a2 + 10) = 1;
        if ( (v7 & 1) == 0 )
        {
          while ( 1 )
          {
            v8 = v6;
            if ( !v6 )
              break;
            v9 = *v6;
            if ( !*v6 )
              goto LABEL_22;
            while ( 1 )
            {
              v10 = v8 + 1;
              if ( v9 == 47 )
                break;
              v9 = *v10;
              ++v8;
              if ( !*v10 )
                goto LABEL_15;
            }
            ++*((_DWORD *)a2 + 10);
            v6 = v8 + 1;
            *v8 = 0;
          }
LABEL_15:
          if ( !*v6 )
          {
LABEL_22:
            v11 = *((_DWORD *)a2 + 10);
            if ( v11 > 1 )
              *((_DWORD *)a2 + 10) = v11 - 1;
            goto LABEL_24;
          }
          if ( *v6 == 46 && (!v6[1] || v6[1] == 46 && !v6[2]) )
LABEL_24:
            *(_DWORD *)a2 |= 0x1000u;
        }
      }
    }
  }
}
