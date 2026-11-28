/*
 * XREFs of FindNamedLocaleHashNode @ 0x180035660
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x1800326A0 (GetHashNodeIfNamedLocaleExists.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x180035DE0 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x180039860 (GetLocaleInfoEx.c)
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 *     CreateTransientParentChain @ 0x1800CBD64 (CreateTransientParentChain.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(__int64 a1)
{
  unsigned __int16 *v1; // rdi
  __int64 v2; // r8
  int v3; // eax
  int v4; // r9d
  int v5; // edx
  int v6; // esi
  __int64 i; // rbx
  unsigned __int16 *v8; // r10
  int v9; // r11d
  unsigned __int16 *v10; // r9
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // cx
  int v15; // edx
  const wchar_t *v17; // r9
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // cx
  int v21; // edx

  v1 = (unsigned __int16 *)a1;
  v2 = a1;
  v3 = 12;
  if ( a1 )
  {
    v4 = 10;
    if ( *(_WORD *)a1 )
    {
      do
      {
        if ( !v4 )
          break;
        a1 = (unsigned int)(2 * v3);
        v5 = *(_WORD *)v2 & 0xDF;
        v2 += 2LL;
        --v4;
        v3 = a1 ^ v5;
      }
      while ( *(_WORD *)v2 );
    }
  }
  v6 = 85;
  for ( i = *((_QWORD *)qword_180268470 + (((_BYTE)v3 + BYTE1(v3)) & 0x7F)); i; i = *(_QWORD *)(i + 88) )
  {
    v8 = *(unsigned __int16 **)(i + 24);
    v9 = 85;
    v10 = v1;
    while ( 1 )
    {
      v11 = *v10;
      v12 = *v10;
      if ( !*v10 )
        break;
      v13 = *v8;
      if ( !*v8 )
        break;
      v14 = v13 | 0x20;
      if ( (unsigned __int16)(v13 - 65) > 0x19u )
        v14 = *v8;
      v15 = v14;
      a1 = v11;
      LOWORD(a1) = v11 | 0x20;
      if ( (unsigned __int16)(v11 - 65) > 0x19u )
        LOWORD(a1) = *v10;
      v2 = (unsigned int)(unsigned __int16)a1 - v15;
      if ( (unsigned __int16)a1 != v15 )
        goto LABEL_21;
      --v9;
      ++v10;
      ++v8;
      if ( v9 <= 0 )
      {
        v12 = *v10;
        break;
      }
    }
    if ( !v12 && !*v8 )
      return i;
    v2 = 0xFFFFFFFFLL;
    if ( v12 )
      v2 = 1LL;
LABEL_21:
    if ( !(_DWORD)v2 )
      return i;
  }
  v17 = L"!x-sys-default-locale";
  while ( 1 )
  {
    v18 = *v1;
    v19 = v18;
    if ( !(_WORD)v18 )
      break;
    v2 = *v17;
    if ( !(_WORD)v2 )
      break;
    v20 = v18 | 0x20;
    if ( (unsigned __int16)(v18 - 65) > 0x19u )
      v20 = *v1;
    v21 = v20;
    a1 = (unsigned __int16)v2;
    LOWORD(a1) = v2 | 0x20;
    if ( (unsigned __int16)(v2 - 65) > 0x19u )
      LOWORD(a1) = *v17;
    v18 = v21 - (unsigned int)(unsigned __int16)a1;
    if ( (_DWORD)v18 )
      return i;
    --v6;
    ++v1;
    ++v17;
    if ( v6 <= 0 )
    {
      v19 = *v1;
      break;
    }
  }
  if ( v19 || *v17 )
    return i;
  else
    return GetSystemLocaleHashNode(a1, v18, v2);
}
