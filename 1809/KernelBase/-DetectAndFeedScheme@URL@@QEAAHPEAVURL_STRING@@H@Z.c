/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034610
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032168 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180032894 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800328E8 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x1800333F4 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180034830 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800349B0 (-IsSafe@@YAHGG@Z.c)
 */

_BOOL8 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2)
{
  unsigned __int16 *i; // rdi
  URL *v5; // rcx
  const unsigned __int16 *Char; // rax
  URL *v7; // rcx
  URL *v8; // rcx
  BOOL IsLocalDrive; // ebp
  __int16 v10; // r9
  __int64 v11; // r10
  int v12; // r11d
  int v14; // r15d
  const unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rbx
  int v17; // r11d
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  int SchemeTypeAndFlagsSpecialW; // eax
  int v21; // ecx
  unsigned __int16 *v22; // rbx
  unsigned __int16 v23; // ax
  int v24; // eax
  unsigned __int16 *j; // r8
  URL *v27; // rcx
  __int64 v28; // r8
  unsigned __int16 *v29; // rax

  for ( i = (unsigned __int16 *)*((_QWORD *)this + 1); (unsigned int)IsInsignificantWhite(*i); ++i )
    ;
  Char = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  IsLocalDrive = URL::IsLocalDrive(v7, Char);
  if ( !IsLocalDrive && *(_WORD *)v11 == 92 )
  {
    if ( *URL::NextChar(v8, (const unsigned __int16 *)(v11 + 2)) == 92 )
    {
      IsLocalDrive = 1;
      goto LABEL_22;
    }
    IsLocalDrive = 0;
  }
  if ( IsLocalDrive )
  {
LABEL_22:
    *((_DWORD *)this + 4) = 9;
    if ( !v12 )
    {
      v22 = L"file";
      v23 = 102;
      do
      {
        URL_STRING::Accept((URL_STRING *)a2, v23);
        v23 = *++v22;
      }
      while ( *v22 );
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v24 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v24;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
      return IsLocalDrive;
    }
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
    v29 = (unsigned __int16 *)&unk_1801AA10C;
LABEL_36:
    *((_QWORD *)this + 1) = v29;
    return IsLocalDrive;
  }
  while ( (v10 & 0xFF80) != 0 || !v10 ? 0 : IsSafe((char)v10, 5u) )
  {
    do
      ++i;
    while ( (unsigned int)IsInsignificantWhite(*i) );
  }
  if ( v10 != 58 )
    return IsLocalDrive;
  v14 = 0;
  v15 = URL::NextChar(v8, *((const unsigned __int16 **)this + 1));
  v16 = (unsigned __int16 *)v15;
  IsLocalDrive = 1;
  if ( v17 )
  {
    for ( j = a2[72]; v15 <= i; j = (unsigned __int16 *)(v28 + 2) )
    {
      v27 = (URL *)*v16;
      LOWORD(v27) = (_WORD)v27 + 32;
      if ( (unsigned __int16)(*v16 - 65) > 0x19u )
        LOWORD(v27) = *v16;
      if ( (_WORD)v27 != *j )
        break;
      v15 = URL::NextChar(v27, v16 + 1);
      v16 = (unsigned __int16 *)v15;
    }
    v29 = (unsigned __int16 *)&unk_1801AA10C;
    if ( v16 > i )
      v29 = v16;
    goto LABEL_36;
  }
  if ( v15 <= i )
  {
    v18 = *v15;
    do
    {
      v19 = v18 + 32;
      if ( (unsigned __int16)(v18 - 65) > 0x19u )
        v19 = v18;
      URL_STRING::Accept((URL_STRING *)a2, v19);
      ++v14;
      do
        ++v16;
      while ( (unsigned int)IsInsignificantWhite(*v16) );
    }
    while ( v16 <= i );
  }
  *((_QWORD *)this + 1) = v16;
  SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v14 - 1, (unsigned int *)this + 5);
  v21 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
  *((_DWORD *)a2 + 7) = v21;
  *((_DWORD *)a2 + 11) = v21 & 8;
  *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
  return IsLocalDrive;
}
