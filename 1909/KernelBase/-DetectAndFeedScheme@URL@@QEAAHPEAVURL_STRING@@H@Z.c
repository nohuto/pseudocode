/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800391A0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18002A0C4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180037C60 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037CC4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180037CF0 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180038BC4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800393C8 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800397B0 (-IsSafe@@YAHGG@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2, int a3)
{
  unsigned __int16 *i; // rdi
  URL *v7; // rcx
  unsigned __int16 *Char; // rax
  URL *v9; // rcx
  URL *v10; // rcx
  unsigned int IsLocalDrive; // ebp
  __int16 v12; // r10
  __int64 v13; // r11
  int v16; // r15d
  const unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rbx
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // dx
  int SchemeTypeAndFlagsSpecialW; // eax
  int v22; // ecx
  unsigned __int16 *v23; // rbx
  unsigned __int16 v24; // ax
  int v25; // eax
  unsigned __int16 *j; // r8
  URL *v27; // rcx
  __int64 v28; // r8
  unsigned __int16 *v29; // rax

  for ( i = (unsigned __int16 *)*((_QWORD *)this + 1); (unsigned int)IsInsignificantWhite(*i); ++i )
    ;
  Char = (unsigned __int16 *)URL::NextChar(v7, *((const unsigned __int16 **)this + 1));
  IsLocalDrive = URL::IsLocalDrive(v9, Char);
  if ( !IsLocalDrive && *(_WORD *)v13 == 92 )
  {
    if ( *URL::NextChar(v10, (const unsigned __int16 *)(v13 + 2)) == 92 )
    {
      IsLocalDrive = 1;
      goto LABEL_24;
    }
    IsLocalDrive = 0;
  }
  if ( IsLocalDrive )
  {
LABEL_24:
    *((_DWORD *)this + 4) = 9;
    if ( !a3 )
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
    v29 = (unsigned __int16 *)&unk_1801ADFEC;
LABEL_36:
    *((_QWORD *)this + 1) = v29;
    return IsLocalDrive;
  }
  while ( (v12 & 0xFF80) != 0 || !v12 ? 0 : IsSafe((char)v12, 5u) )
  {
    do
      ++i;
    while ( (unsigned int)IsInsignificantWhite(*i) );
  }
  if ( v12 != 58 )
    return IsLocalDrive;
  v16 = 0;
  v17 = URL::NextChar(v10, *((const unsigned __int16 **)this + 1));
  v18 = (unsigned __int16 *)v17;
  IsLocalDrive = 1;
  if ( a3 )
  {
    for ( j = a2[72]; v17 <= i; j = (unsigned __int16 *)(v28 + 2) )
    {
      v27 = (URL *)*v18;
      LOWORD(v27) = (_WORD)v27 + 32;
      if ( (unsigned __int16)(*v18 - 65) > 0x19u )
        LOWORD(v27) = *v18;
      if ( (_WORD)v27 != *j )
        break;
      v17 = URL::NextChar(v27, v18 + 1);
      v18 = (unsigned __int16 *)v17;
    }
    v29 = (unsigned __int16 *)&unk_1801ADFEC;
    if ( v18 > i )
      v29 = v18;
    goto LABEL_36;
  }
  if ( v17 <= i )
  {
    v19 = *v17;
    do
    {
      v20 = v19 + 32;
      if ( (unsigned __int16)(v19 - 65) > 0x19u )
        v20 = v19;
      URL_STRING::Accept((URL_STRING *)a2, v20);
      ++v16;
      do
        ++v18;
      while ( (unsigned int)IsInsignificantWhite(*v18) );
    }
    while ( v18 <= i );
  }
  *((_QWORD *)this + 1) = v18;
  SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v16 - 1, (unsigned int *)this + 5);
  v22 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
  *((_DWORD *)a2 + 7) = v22;
  *((_DWORD *)a2 + 11) = v22 & 8;
  *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
  return IsLocalDrive;
}
