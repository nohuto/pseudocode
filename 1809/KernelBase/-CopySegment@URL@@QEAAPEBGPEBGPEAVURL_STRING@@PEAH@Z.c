/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180033DD0
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033CF0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     LocalFree @ 0x180024040 (LocalFree.c)
 *     LocalAlloc @ 0x180024380 (LocalAlloc.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800328E8 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180034830 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800349B0 (-IsSafe@@YAHGG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006F248 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     StrCmpNIW @ 0x18006F9E0 (StrCmpNIW.c)
 *     ?HexToWord@@YAGG@Z @ 0x180078290 (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800C14A0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *Char,
        struct URL_STRING *a3,
        int *a4)
{
  int v5; // ebp
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // r8
  __int16 v11; // dx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned __int16 v14; // cx
  HLOCAL v16; // rax
  HLOCAL v17; // rbx
  unsigned int v18; // eax
  URL *v19; // rcx
  unsigned int v20; // ebx
  wchar_t **v21; // r14
  __int64 v22; // r8
  unsigned int v23; // eax
  URL *v24; // rcx
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // ax
  __int16 v28; // dx
  URL_STRING *v29; // rcx

  v5 = 0;
  while ( 1 )
  {
    v9 = *Char;
    if ( !(unsigned int)IsInsignificantWhite(*Char) )
      break;
    ++Char;
  }
  v10 = 255;
  while ( 1 )
  {
    if ( v9 > 0x5Cu )
      goto LABEL_5;
    if ( !v9 )
      goto LABEL_37;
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
      if ( *((_DWORD *)a3 + 10) == 1 )
      {
        if ( *((_DWORD *)a3 + 12) )
        {
          if ( (unsigned int)IsSafe(v9, 2u) )
          {
            v26 = *((_WORD *)a3 + 28);
            if ( !v26 )
            {
              *((_WORD *)a3 + 28) = v9;
              goto LABEL_14;
            }
            HexToWord(v26);
            v27 = HexToWord(v9);
            v9 = v27 + v28;
            URL_STRING::TrackWhiteSpace(a3, v27 + v28);
            *((_DWORD *)a3 + 12) = 0;
            if ( v9 == 92 )
            {
              if ( *((_DWORD *)a3 + 11) )
              {
                *((_DWORD *)a3 + 11) = 0;
                URL_STRING::baseAccept(v29, 0x5Cu);
                v10 = 255;
                *((_DWORD *)a3 + 11) = 1;
                goto LABEL_14;
              }
              goto LABEL_12;
            }
          }
          else
          {
            URL_STRING::baseAccept(a3, 0x25u);
            v25 = *((_WORD *)a3 + 28);
            if ( v25 )
              URL_STRING::baseAccept(a3, v25);
            *((_DWORD *)a3 + 12) = 0;
            v10 = 255;
          }
        }
        else if ( v9 == 37 )
        {
          *((_DWORD *)a3 + 12) = 1;
          *((_WORD *)a3 + 28) = 0;
          goto LABEL_14;
        }
LABEL_10:
        if ( !*((_DWORD *)a3 + 11) )
          goto LABEL_12;
        goto LABEL_11;
      }
      if ( *((_DWORD *)a3 + 10) != 2 )
      {
        if ( v9 == 32 && *((_DWORD *)a3 + 10) == 3 )
        {
          URL_STRING::baseAccept(a3, 0x25u);
          URL_STRING::baseAccept(a3, 0x32u);
          URL_STRING::baseAccept(a3, 0x30u);
          v10 = 255;
          goto LABEL_14;
        }
        goto LABEL_10;
      }
      if ( v9 == 47 )
        goto LABEL_10;
      if ( v9 == 92 )
      {
        if ( *((_DWORD *)a3 + 11) )
        {
LABEL_11:
          if ( v9 == 92 )
          {
            v11 = 47;
LABEL_13:
            *(_WORD *)(*((_QWORD *)a3 + 72) + 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1)) = v11;
            v12 = *((_DWORD *)a3 + 1);
            v13 = *((_DWORD *)a3 + 6);
            *((_DWORD *)a3 + 1) = v12 + 1;
            if ( v12 + 1 <= v13 )
              goto LABEL_14;
            if ( !*((_DWORD *)a3 + 13) )
            {
              v16 = LocalAlloc(0x40u, 4LL * v13);
              v17 = v16;
              v12 = *((_DWORD *)a3 + 1) - 1;
              if ( v16 )
              {
                memcpy_0(v16, *((const void **)a3 + 72), 2LL * v12);
                v18 = *((_DWORD *)a3 + 6);
                if ( v18 > 0x100 )
                {
                  LocalFree(*((HLOCAL *)a3 + 72));
                  v18 = *((_DWORD *)a3 + 6);
                }
                *((_QWORD *)a3 + 72) = v17;
                *((_DWORD *)a3 + 6) = 2 * v18;
                v10 = 255;
                do
                {
LABEL_14:
                  v14 = Char[1];
                  ++Char;
                }
                while ( ((v14 - 9) & 0xFFFA) == 0 && v14 != 14 );
                if ( v5 )
                  return Char;
                goto LABEL_16;
              }
              *((_DWORD *)a3 + 13) = 1;
              v10 = 255;
            }
            *((_DWORD *)a3 + 1) = v12;
            goto LABEL_14;
          }
LABEL_12:
          v11 = v9;
          goto LABEL_13;
        }
      }
      else
      {
        if ( v9 > v10 )
        {
LABEL_22:
          if ( v9 != 37 || (*((_DWORD *)a3 + 9) & 0x1000) == 0 )
            goto LABEL_10;
LABEL_62:
          URL_STRING::baseAccept(a3, 0x25u);
          URL_STRING::baseAccept(a3, a0123456789abcd_0[((unsigned __int64)v9 >> 4) & 0xF]);
          URL_STRING::baseAccept(a3, a0123456789abcd_0[v9 & 0xF]);
          v10 = 255;
          goto LABEL_14;
        }
        if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
          goto LABEL_62;
      }
      if ( (byte_1801D31B0[2 * v9] & 9) == 0 )
        goto LABEL_62;
      goto LABEL_22;
    }
    if ( v9 == 63 )
      break;
    if ( v9 != 35 )
      goto LABEL_5;
    if ( *((_DWORD *)this + 4) != 9 )
      goto LABEL_37;
    v20 = 0;
    v21 = &off_180159AA8;
    do
    {
      v22 = *((unsigned int *)v21 + 2);
      v23 = *((_DWORD *)a3 + 1);
      if ( v23 > (unsigned int)v22 && !StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (v23 - v22)), *v21, v22) )
        break;
      ++v20;
      v21 += 3;
    }
    while ( v20 < 0x13 );
    if ( v20 != 19 )
      goto LABEL_37;
    URL_STRING::Accept(a3, *Char);
    Char = URL::NextChar(v24, Char + 1);
    v10 = 255;
LABEL_16:
    v9 = *Char;
  }
  if ( *((_DWORD *)this + 4) != 9 )
    goto LABEL_37;
  if ( !*((_DWORD *)this + 8) )
  {
    URL_STRING::baseAccept(a3, 0x3Fu);
    Char = URL::NextChar(v19, Char + 1);
    v10 = 255;
    goto LABEL_16;
  }
  Char = (const unsigned __int16 *)&unk_1801AA10C;
LABEL_37:
  *a4 = 0;
  return Char;
}
