/*
 * XREFs of ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800292C0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x1800291C0 (UrlUnescapeW.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180029914 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     UrlCompareA @ 0x1800C0C20 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800C0DB0 (UrlCompareW.c)
 * Callees:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180003320 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800033BC (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800395D0 (-IsSafe@@YAHGG@Z.c)
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     ?HexToWord@@YAGG@Z @ 0x180077040 (-HexToWord@@YAGG@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800C02CC (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x1800D5214 (-StringCchCatNA@@YAJPEAD_KPEBD1@Z.c)
 */

__int64 __fastcall SHUrlUnescapeW(unsigned __int16 *a1, int a2)
{
  int v3; // esi
  unsigned __int16 *v4; // rdi
  unsigned __int16 *lpWideCharStr; // rbx
  unsigned __int16 v6; // r8
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // r9
  char v10; // al
  char v11; // dl
  unsigned __int8 v12; // dl
  signed __int64 v13; // rdi
  CHAR *v14; // r10
  int v15; // ebp
  char v16; // al
  __int64 v17; // r10
  char v18; // dl
  char v19; // dl
  __int64 v20; // rax
  char v22[16]; // [rsp+30h] [rbp-98h] BYREF
  CHAR MultiByteStr[72]; // [rsp+40h] [rbp-88h] BYREF
  char *v24; // [rsp+88h] [rbp-40h]
  unsigned __int64 v25; // [rsp+90h] [rbp-38h]

  v3 = 0;
  v4 = a1;
  lpWideCharStr = a1;
  while ( 1 )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_9;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v13 = (char *)v4 - (char *)lpWideCharStr;
      do
      {
        *lpWideCharStr++ = v6;
        v6 = *(unsigned __int16 *)((char *)lpWideCharStr + v13);
      }
      while ( v6 );
LABEL_9:
      *lpWideCharStr = 0;
      return (unsigned int)v3;
    }
    if ( v6 == 37 && (unsigned int)IsSafe(v4[1], 2u) && (unsigned int)IsSafe(v4[2], v8) )
      break;
    *lpWideCharStr++ = v6;
    ++v4;
LABEL_7:
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    MultiByteStr[0] = 0;
    v14 = MultiByteStr;
    v24 = MultiByteStr;
    v15 = 0;
    LODWORD(v25) = 65;
    while ( *v4 && (unsigned int)IsEscapedOctetW(v4) )
    {
      HexToWord(v4[2]);
      v16 = HexToWord(v4[1]);
      v19 = 16 * v16 + v18;
      if ( !v19 )
      {
        v3 = -2147024809;
        goto LABEL_31;
      }
      v22[0] = v19;
      v20 = -1LL;
      while ( *(_BYTE *)(v17 + v20++ + 1) != 0 )
        ;
      v3 = ShStrA::SetSize((ShStrA *)MultiByteStr, (int)v20 + 2);
      if ( v3 >= 0 )
        v3 = StringCchCatNA(v24, (unsigned int)v25, v22, 1uLL);
      v4 += 3;
      ++v15;
      if ( v3 < 0 )
        goto LABEL_31;
      v14 = v24;
    }
    if ( v15 > 0 )
      lpWideCharStr += MultiByteToWideChar(0xFDE9u, 0, v14, v15 + 1, lpWideCharStr, v15 + 1) - 1;
LABEL_31:
    ShStrA::Reset((ShStrA *)MultiByteStr);
    goto LABEL_7;
  }
  HexToWord(v4[2]);
  v10 = HexToWord(v9);
  v12 = 16 * v10 + v11;
  if ( v12 )
  {
    *lpWideCharStr++ = v12;
    v4 += 3;
    goto LABEL_7;
  }
  return 2147942487LL;
}
