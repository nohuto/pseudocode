/*
 * XREFs of ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180028D9C
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180025648 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800295DC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TrimAndStripInsignificantWhite(unsigned __int16 *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 *v2; // r9
  unsigned __int16 *v3; // r8
  unsigned __int16 v4; // dx
  unsigned __int16 *v5; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v2 = a1;
    v3 = 0LL;
    do
    {
      if ( v1 > 0x20u )
        break;
      v1 = *++a1;
    }
    while ( *a1 );
    if ( !v1 )
      goto LABEL_12;
    v4 = *a1;
    do
    {
      if ( ((v4 - 9) & 0xFFFA) != 0 || v4 == 14 )
      {
        if ( v4 <= 0x20u )
        {
          v5 = v2;
          if ( v3 )
            v5 = v3;
          v3 = v5;
        }
        else
        {
          v3 = 0LL;
        }
        *v2++ = v4;
      }
      v4 = *++a1;
    }
    while ( *a1 );
    if ( v3 )
      *v3 = 0;
    else
LABEL_12:
      *v2 = 0;
  }
}
