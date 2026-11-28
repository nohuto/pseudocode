/*
 * XREFs of ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180057DDC
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180057798 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800578C0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TrimAndStripInsignificantWhite(unsigned __int16 *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 *v2; // r9
  unsigned __int16 *v3; // rdx
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // r8
  unsigned __int16 *v6; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v2 = a1;
    v3 = 0LL;
    do
    {
      v4 = v1;
      if ( v1 > 0x20u )
        break;
      v1 = *++a1;
      v4 = *a1;
    }
    while ( *a1 );
    if ( !v4 )
      goto LABEL_12;
    v5 = *a1;
    do
    {
      if ( ((v5 - 9) & 0xFFFA) != 0 || v5 == 14 )
      {
        if ( v5 <= 0x20u )
        {
          v6 = v2;
          if ( v3 )
            v6 = v3;
          v3 = v6;
        }
        else
        {
          v3 = 0LL;
        }
        *v2++ = v5;
      }
      v5 = *++a1;
    }
    while ( *a1 );
    if ( v3 )
      *v3 = 0;
    else
LABEL_12:
      *v2 = 0;
  }
}
