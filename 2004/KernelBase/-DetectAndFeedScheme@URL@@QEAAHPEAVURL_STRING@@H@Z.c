/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18002397C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003641C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180023B90 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800242D4 (-IsSafe@@YAHGG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800253A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x1800263C8 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003695C (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800369B0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2)
{
  const unsigned __int16 *Char; // rsi
  URL *v5; // rcx
  const unsigned __int16 *v6; // rax
  URL *v7; // rcx
  URL *v8; // rcx
  unsigned int IsLocalDrive; // ebp
  __int64 v10; // r9
  int v11; // r10d
  unsigned __int16 v12; // r8
  int v15; // r15d
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rbx
  int v18; // r10d
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // dx
  enum URL_SCHEME SchemeTypeAndFlagsSpecialW; // eax
  int v22; // ecx
  unsigned __int16 *v23; // rbx
  unsigned __int16 v24; // ax
  int v25; // eax
  unsigned __int16 *i; // r8
  URL *v27; // rcx
  __int64 v28; // r8
  const unsigned __int16 *v29; // rax

  Char = URL::NextChar(this, *((const unsigned __int16 **)this + 1));
  v6 = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  IsLocalDrive = URL::IsLocalDrive(v7, v6);
  if ( !IsLocalDrive && *(_WORD *)v10 == 92 )
  {
    if ( *URL::NextChar(v8, (const unsigned __int16 *)(v10 + 2)) == 92 )
    {
      IsLocalDrive = 1;
      goto LABEL_23;
    }
    IsLocalDrive = 0;
  }
  if ( IsLocalDrive )
  {
LABEL_23:
    *((_DWORD *)this + 4) = 9;
    if ( !v11 )
    {
      v23 = L"file";
      v24 = 102;
      do
      {
        URL_STRING::Accept((URL_STRING *)a2, v24);
        v24 = *++v23;
      }
      while ( *v23 );
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v25 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v25;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
      return IsLocalDrive;
    }
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
    v29 = (const unsigned __int16 *)&unk_1801C47FC;
LABEL_35:
    *((_QWORD *)this + 1) = v29;
    return IsLocalDrive;
  }
  v12 = *Char;
  while ( (v12 & 0xFF80) != 0 || !v12 ? 0 : IsSafe((char)v12, 5u) )
  {
    do
      ++Char;
    while ( (unsigned int)IsInsignificantWhite(*Char) );
  }
  if ( v12 != 58 )
    return IsLocalDrive;
  v15 = 0;
  v16 = URL::NextChar(v8, *((const unsigned __int16 **)this + 1));
  v17 = v16;
  IsLocalDrive = 1;
  if ( v18 )
  {
    for ( i = a2[72]; v16 <= Char; i = (unsigned __int16 *)(v28 + 2) )
    {
      v27 = (URL *)*v17;
      LOWORD(v27) = (_WORD)v27 + 32;
      if ( (unsigned __int16)(*v17 - 65) > 0x19u )
        LOWORD(v27) = *v17;
      if ( (_WORD)v27 != *i )
        break;
      v16 = URL::NextChar(v27, v17 + 1);
      v17 = v16;
    }
    v29 = (const unsigned __int16 *)&unk_1801C47FC;
    if ( v17 > Char )
      v29 = v17;
    goto LABEL_35;
  }
  if ( v16 <= Char )
  {
    v19 = *v16;
    do
    {
      v20 = v19 + 32;
      if ( (unsigned __int16)(v19 - 65) > 0x19u )
        v20 = v19;
      URL_STRING::Accept((URL_STRING *)a2, v20);
      ++v15;
      do
        ++v17;
      while ( (unsigned int)IsInsignificantWhite(*v17) );
    }
    while ( v17 <= Char );
  }
  *((_QWORD *)this + 1) = v17;
  SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v15 - 1, (unsigned int *)this + 5);
  v22 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
  *((_DWORD *)a2 + 7) = v22;
  *((_DWORD *)a2 + 11) = v22 & 8;
  *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
  return IsLocalDrive;
}
