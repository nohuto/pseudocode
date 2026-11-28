/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18000CB90
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18000CDA0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18000D5DC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x18000D88C (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x18000DF60 (-IsSafe@@YAHGG@Z.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     StrCmpNIW @ 0x180063F00 (StrCmpNIW.c)
 *     ?HexToWord@@YAGG@Z @ 0x180068FAC (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800A11AC (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *Char,
        struct URL_STRING *a3,
        int *a4)
{
  int v5; // ebp
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // bx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned __int16 v15; // cx
  int v16; // eax
  URL *v18; // rcx
  unsigned int v19; // ebx
  wchar_t **v20; // r14
  __int64 v21; // r8
  unsigned int v22; // eax
  URL *v23; // rcx
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // ax
  __int16 v27; // dx
  URL_STRING *v28; // rcx
  __int16 v29; // dx
  HLOCAL v30; // rax
  HLOCAL v31; // rbx
  unsigned int v32; // eax

  v5 = 0;
  while ( (unsigned int)IsInsignificantWhite(*Char) )
    ++Char;
  v10 = 255;
  while ( 1 )
  {
    v11 = v9;
    if ( v9 > 0x5Cu )
      goto LABEL_5;
    if ( !v9 )
      goto LABEL_34;
    if ( v9 == 47 || v9 == 92 )
    {
      v5 = 1;
LABEL_5:
      if ( v9 <= 0x20u )
      {
        if ( !*((_DWORD *)a3 + 3) )
          *((_DWORD *)a3 + 3) = *((_DWORD *)a3 + 1);
      }
      else
      {
        *((_DWORD *)a3 + 3) = 0;
      }
      v12 = *((_DWORD *)a3 + 10);
      if ( v12 != 2 )
      {
        v16 = v12 - 1;
        if ( v16 )
        {
          if ( v9 == 32 && v16 == 2 )
          {
            URL_STRING::baseAccept(a3, 0x25u);
            URL_STRING::baseAccept(a3, 0x32u);
            URL_STRING::baseAccept(a3, 0x30u);
            v10 = 255;
            goto LABEL_18;
          }
        }
        else if ( *((_DWORD *)a3 + 12) )
        {
          if ( (unsigned int)IsSafe(v9, 2u) )
          {
            v25 = *((_WORD *)a3 + 28);
            if ( !v25 )
            {
              *((_WORD *)a3 + 28) = v11;
              goto LABEL_18;
            }
            HexToWord(v25);
            v26 = HexToWord(v11);
            v11 = v26 + v27;
            URL_STRING::TrackWhiteSpace(a3, v26 + v27);
            *((_DWORD *)a3 + 12) = 0;
            if ( v29 == 92 )
            {
              if ( *((_DWORD *)a3 + 11) )
              {
                *((_DWORD *)a3 + 11) = 0;
                URL_STRING::baseAccept(v28, 0x5Cu);
                v10 = 255;
                *((_DWORD *)a3 + 11) = 1;
                goto LABEL_18;
              }
LABEL_17:
              *(_WORD *)(*((_QWORD *)a3 + 72) + 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1)) = v11;
              v13 = *((_DWORD *)a3 + 1);
              v14 = *((_DWORD *)a3 + 6);
              *((_DWORD *)a3 + 1) = v13 + 1;
              if ( v13 + 1 <= v14 )
                goto LABEL_18;
              if ( !*((_DWORD *)a3 + 13) )
              {
                v30 = LocalAlloc(0x40u, 4LL * v14);
                v31 = v30;
                v13 = *((_DWORD *)a3 + 1) - 1;
                if ( v30 )
                {
                  memcpy_0(v30, *((const void **)a3 + 72), 2LL * v13);
                  v32 = *((_DWORD *)a3 + 6);
                  if ( v32 > 0x100 )
                  {
                    LocalFree(*((HLOCAL *)a3 + 72));
                    v32 = *((_DWORD *)a3 + 6);
                  }
                  *((_QWORD *)a3 + 72) = v31;
                  *((_DWORD *)a3 + 6) = 2 * v32;
                  v10 = 255;
                  do
                  {
LABEL_18:
                    v15 = Char[1];
                    ++Char;
                  }
                  while ( ((v15 - 9) & 0xFFFA) == 0 && v15 != 14 );
                  if ( v5 )
                    return Char;
                  goto LABEL_20;
                }
                *((_DWORD *)a3 + 13) = 1;
                v10 = 255;
              }
              *((_DWORD *)a3 + 1) = v13;
              goto LABEL_18;
            }
          }
          else
          {
            URL_STRING::baseAccept(a3, 0x25u);
            v24 = *((_WORD *)a3 + 28);
            if ( v24 )
              URL_STRING::baseAccept(a3, v24);
            *((_DWORD *)a3 + 12) = 0;
            v10 = 255;
          }
        }
        else if ( v9 == 37 )
        {
          *((_DWORD *)a3 + 12) = 1;
          *((_WORD *)a3 + 28) = 0;
          goto LABEL_18;
        }
        goto LABEL_14;
      }
      if ( v9 == 47 )
      {
LABEL_14:
        if ( !*((_DWORD *)a3 + 11) )
          goto LABEL_17;
        goto LABEL_15;
      }
      if ( v9 == 92 )
      {
        if ( *((_DWORD *)a3 + 11) )
        {
LABEL_15:
          if ( v11 == 92 )
            v11 = 47;
          goto LABEL_17;
        }
      }
      else
      {
        if ( v9 > v10 )
        {
LABEL_13:
          if ( v9 == 37 && (*((_DWORD *)a3 + 9) & 0x1000) != 0 )
            goto LABEL_44;
          goto LABEL_14;
        }
        if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
        {
LABEL_44:
          URL_STRING::baseAccept(a3, 0x25u);
          URL_STRING::baseAccept(a3, a0123456789abcd_0[(unsigned __int8)v11 >> 4]);
          URL_STRING::baseAccept(a3, a0123456789abcd_0[v11 & 0xF]);
          v10 = 255;
          goto LABEL_18;
        }
      }
      if ( (*((_BYTE *)InitializeSecurityDescriptor + 2 * v9) & 9) != 0 )
        goto LABEL_13;
      goto LABEL_44;
    }
    if ( v9 == 63 )
      break;
    if ( v9 != 35 )
      goto LABEL_5;
    if ( *((_DWORD *)this + 4) != 9 )
      goto LABEL_34;
    v19 = 0;
    v20 = &off_18013AE58;
    do
    {
      v21 = *((unsigned int *)v20 + 2);
      v22 = *((_DWORD *)a3 + 1);
      if ( v22 > (unsigned int)v21 && !StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (v22 - v21)), *v20, v21) )
        break;
      ++v19;
      v20 += 3;
    }
    while ( v19 < 0x13 );
    if ( v19 != 19 )
      goto LABEL_34;
    URL_STRING::Accept(a3, *Char);
    Char = URL::NextChar(v23, Char + 1);
    v10 = 255;
LABEL_20:
    v9 = *Char;
  }
  if ( *((_DWORD *)this + 4) != 9 )
    goto LABEL_34;
  if ( !*((_DWORD *)this + 8) )
  {
    URL_STRING::baseAccept(a3, v9);
    Char = URL::NextChar(v18, Char + 1);
    v10 = 255;
    goto LABEL_20;
  }
  Char = (const unsigned __int16 *)&unk_18020BB50;
LABEL_34:
  *a4 = 0;
  return Char;
}
