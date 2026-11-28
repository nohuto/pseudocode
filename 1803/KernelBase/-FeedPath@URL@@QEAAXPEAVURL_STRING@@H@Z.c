/*
 * XREFs of ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18000CDA0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18000C138 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18000CB90 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x18000D4B4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x18000D6E4 (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

void __fastcall URL::FeedPath(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // rax
  URL *v5; // rcx
  unsigned __int16 *v6; // r11
  int v7; // r8d
  int v8; // r9d
  const unsigned __int16 *v9; // r10
  int v10; // r8d
  unsigned __int16 *v11; // rcx
  const unsigned __int16 *v12; // rax
  int v13; // eax
  unsigned __int16 v14; // ax
  int v15; // [rsp+60h] [rbp+18h] BYREF

  Char = URL::NextChar((URL *)this, this[1]);
  v6 = (unsigned __int16 *)Char;
  if ( v7 )
    *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    this[1] = URL::FeedUntil(v5, Char, a2, 0, 0, 0, 0);
    goto LABEL_11;
  }
  v8 = 1;
  v15 = 1;
  do
  {
    v9 = v6;
    if ( !*((_DWORD *)this + 7) )
    {
LABEL_8:
      v12 = URL::CopySegment((URL *)this, v9, a2, &v15);
      v8 = v15;
      v6 = (unsigned __int16 *)v12;
      continue;
    }
    v10 = 0;
    v11 = v6;
    if ( *v6 == 46 )
    {
      v11 = (unsigned __int16 *)URL::NextChar((URL *)v6, v6 + 1);
      v10 = 1;
      v14 = *v11;
      if ( *v11 == 46 )
      {
        v11 = (unsigned __int16 *)URL::NextChar((URL *)v11, v11 + 1);
        v10 = 2;
        v14 = *v11;
      }
      if ( v14 && v14 != 35 )
      {
        switch ( v14 )
        {
          case '/':
            goto LABEL_23;
          case '?':
            break;
          case '\\':
LABEL_23:
            v11 = (unsigned __int16 *)URL::NextChar((URL *)v11, v11 + 1);
            break;
          default:
            v10 = 0;
            break;
        }
      }
    }
    v6 = v11;
    if ( !v10 )
      goto LABEL_8;
    if ( v10 == 2 )
      URL_STRING::Contract(a2, 1);
  }
  while ( v8 );
  this[1] = v6;
  if ( !*v6 )
  {
LABEL_11:
    v13 = *((_DWORD *)a2 + 3);
    if ( v13 )
    {
      *((_DWORD *)a2 + 3) = 0;
      *((_DWORD *)a2 + 1) = v13;
    }
  }
}
