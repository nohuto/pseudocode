/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180038790
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800386B0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     LocalAlloc @ 0x180036850 (LocalAlloc.c)
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037CC4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180038BC4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800393C8 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800397B0 (-IsSafe@@YAHGG@Z.c)
 *     StrCmpNIW @ 0x1800423D0 (StrCmpNIW.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006FE80 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180077980 (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800BFED0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *Char,
        struct URL_STRING *a3,
        int *a4)
{
  int v5; // ebp
  unsigned __int16 v9; // bx
  int v10; // eax
  __int16 v11; // dx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned __int16 v14; // cx
  int v15; // eax
  HLOCAL v17; // rax
  HLOCAL v18; // rbx
  unsigned int v19; // eax
  URL *v20; // rcx
  unsigned int v21; // ebx
  wchar_t **v22; // r14
  __int64 v23; // r8
  unsigned int v24; // eax
  URL *v25; // rcx
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // cx
  unsigned __int16 v28; // ax
  __int16 v29; // dx
  URL_STRING *v30; // rcx

  v5 = 0;
  while ( 1 )
  {
    v9 = *Char;
    if ( !(unsigned int)IsInsignificantWhite(*Char) )
      break;
    ++Char;
  }
  while ( 1 )
  {
    if ( v9 > 0x5Cu )
      goto LABEL_4;
    if ( !v9 )
      goto LABEL_37;
    if ( v9 == 47 || v9 == 92 )
    {
      v5 = 1;
LABEL_4:
      if ( v9 <= 0x20u )
      {
        if ( !*((_DWORD *)a3 + 3) )
          *((_DWORD *)a3 + 3) = *((_DWORD *)a3 + 1);
      }
      else
      {
        *((_DWORD *)a3 + 3) = 0;
      }
      v10 = *((_DWORD *)a3 + 10);
      if ( v10 != 2 )
      {
        v15 = v10 - 1;
        if ( v15 )
        {
          if ( v9 == 32 && v15 == 2 )
          {
            URL_STRING::baseAccept(a3, 0x25u);
            URL_STRING::baseAccept(a3, 0x32u);
            URL_STRING::baseAccept(a3, 0x30u);
            goto LABEL_17;
          }
        }
        else if ( *((_DWORD *)a3 + 12) )
        {
          if ( (unsigned int)IsSafe(v9, 2u) )
          {
            v27 = *((_WORD *)a3 + 28);
            if ( !v27 )
            {
              *((_WORD *)a3 + 28) = v9;
              goto LABEL_17;
            }
            HexToWord(v27);
            v28 = HexToWord(v9);
            v9 = v28 + v29;
            URL_STRING::TrackWhiteSpace(a3, v28 + v29);
            *((_DWORD *)a3 + 12) = 0;
            if ( v9 == 92 )
            {
              if ( *((_DWORD *)a3 + 11) )
              {
                *((_DWORD *)a3 + 11) = 0;
                URL_STRING::baseAccept(v30, 0x5Cu);
                *((_DWORD *)a3 + 11) = 1;
                goto LABEL_17;
              }
              goto LABEL_15;
            }
          }
          else
          {
            URL_STRING::baseAccept(a3, 0x25u);
            v26 = *((_WORD *)a3 + 28);
            if ( v26 )
              URL_STRING::baseAccept(a3, v26);
            *((_DWORD *)a3 + 12) = 0;
          }
        }
        else if ( v9 == 37 )
        {
          *((_DWORD *)a3 + 12) = 1;
          *((_WORD *)a3 + 28) = 0;
          goto LABEL_17;
        }
LABEL_13:
        if ( !*((_DWORD *)a3 + 11) )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( v9 == 47 )
        goto LABEL_13;
      if ( v9 == 92 )
      {
        if ( *((_DWORD *)a3 + 11) )
        {
LABEL_14:
          if ( v9 == 92 )
          {
            v11 = 47;
LABEL_16:
            *(_WORD *)(*((_QWORD *)a3 + 72) + 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1)) = v11;
            v12 = *((_DWORD *)a3 + 1);
            v13 = *((_DWORD *)a3 + 6);
            *((_DWORD *)a3 + 1) = v12 + 1;
            if ( v12 + 1 <= v13 )
              goto LABEL_17;
            if ( !*((_DWORD *)a3 + 13) )
            {
              v17 = LocalAlloc(0x40u, 4LL * v13);
              v18 = v17;
              v12 = *((_DWORD *)a3 + 1) - 1;
              if ( v17 )
              {
                memcpy_0(v17, *((const void **)a3 + 72), 2LL * v12);
                v19 = *((_DWORD *)a3 + 6);
                if ( v19 > 0x100 )
                {
                  LocalFree(*((HLOCAL *)a3 + 72));
                  v19 = *((_DWORD *)a3 + 6);
                }
                *((_QWORD *)a3 + 72) = v18;
                *((_DWORD *)a3 + 6) = 2 * v19;
                do
                {
LABEL_17:
                  v14 = Char[1];
                  ++Char;
                }
                while ( ((v14 - 9) & 0xFFFA) == 0 && v14 != 14 );
                if ( v5 )
                  return Char;
                goto LABEL_19;
              }
              *((_DWORD *)a3 + 13) = 1;
            }
            *((_DWORD *)a3 + 1) = v12;
            goto LABEL_17;
          }
LABEL_15:
          v11 = v9;
          goto LABEL_16;
        }
      }
      else
      {
        if ( v9 > 0xFFu )
        {
LABEL_12:
          if ( v9 == 37 && (*((_DWORD *)a3 + 9) & 0x1000) != 0 )
            goto LABEL_69;
          goto LABEL_13;
        }
        if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
        {
LABEL_69:
          URL_STRING::baseAccept(a3, 0x25u);
          URL_STRING::baseAccept(a3, a0123456789abcd_0[((unsigned __int64)v9 >> 4) & 0xF]);
          URL_STRING::baseAccept(a3, a0123456789abcd_0[v9 & 0xF]);
          goto LABEL_17;
        }
      }
      if ( (byte_1801D8110[2 * v9] & 9) != 0 )
        goto LABEL_12;
      goto LABEL_69;
    }
    if ( v9 == 63 )
      break;
    if ( v9 != 35 )
      goto LABEL_4;
    if ( *((_DWORD *)this + 4) != 9 )
      goto LABEL_37;
    v21 = 0;
    v22 = &off_18015BB88;
    do
    {
      v23 = *((unsigned int *)v22 + 2);
      v24 = *((_DWORD *)a3 + 1);
      if ( v24 > (unsigned int)v23 && !StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (v24 - v23)), *v22, v23) )
        break;
      ++v21;
      v22 += 3;
    }
    while ( v21 < 0x13 );
    if ( v21 != 19 )
      goto LABEL_37;
    URL_STRING::Accept(a3, *Char);
    Char = URL::NextChar(v25, Char + 1);
LABEL_19:
    v9 = *Char;
  }
  if ( *((_DWORD *)this + 4) != 9 )
    goto LABEL_37;
  if ( !*((_DWORD *)this + 8) )
  {
    URL_STRING::baseAccept(a3, 0x3Fu);
    Char = URL::NextChar(v20, Char + 1);
    goto LABEL_19;
  }
  Char = (const unsigned __int16 *)&unk_1801ADFEC;
LABEL_37:
  *a4 = 0;
  return Char;
}
