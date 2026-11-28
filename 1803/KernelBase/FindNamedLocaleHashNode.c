/*
 * XREFs of FindNamedLocaleHashNode @ 0x1800105E0
 * Callers:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18000F424 (GetHashNodeIfNamedLocaleExists.c)
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 *     GetLocaleInfoEx @ 0x180011420 (GetLocaleInfoEx.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x180052280 (GetCalendarInfoEx.c)
 *     CreateTransientParentChain @ 0x1800B504C (CreateTransientParentChain.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rdi
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // r9d
  int v5; // ecx
  int v6; // esi
  __int64 i; // rbx
  unsigned __int16 *v8; // r10
  int v9; // r11d
  unsigned __int16 *v10; // r9
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // dx
  int v14; // eax
  const wchar_t *v15; // r9
  __int64 v16; // rcx
  unsigned __int16 v17; // ax

  v1 = a1;
  v2 = (unsigned __int64)a1;
  v3 = 12LL;
  if ( a1 )
  {
    v4 = 10;
    if ( *a1 )
    {
      do
      {
        if ( !v4 )
          break;
        v5 = *(_WORD *)v2 & 0xDF;
        v2 += 2LL;
        --v4;
        v3 = (2 * (_DWORD)v3) ^ (unsigned int)v5;
      }
      while ( *(_WORD *)v2 );
    }
  }
  v6 = 85;
  for ( i = *((_QWORD *)qword_18023F510 + (((_DWORD)v3 + ((int)v3 >> 8)) & 0x7F)); i; i = *(_QWORD *)(i + 88) )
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
      v2 = *v8;
      if ( !(_WORD)v2 )
        break;
      v13 = v2 | 0x20;
      if ( (unsigned __int16)(v2 - 65) > 0x19u )
        v13 = *v8;
      v2 = v13;
      v3 = v11;
      LOWORD(v3) = v11 | 0x20;
      if ( (unsigned __int16)(v11 - 65) > 0x19u )
        LOWORD(v3) = *v10;
      v14 = (unsigned __int16)v3 - (_DWORD)v2;
      if ( (unsigned __int16)v3 != (_DWORD)v2 )
        goto LABEL_18;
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
    v14 = -1;
    if ( v12 )
      v14 = 1;
LABEL_18:
    if ( !v14 )
      return i;
  }
  v15 = L"!x-sys-default-locale";
  while ( 1 )
  {
    v16 = *v1;
    v17 = v16;
    if ( !(_WORD)v16 )
      break;
    v2 = *v15;
    if ( !(_WORD)v2 )
      break;
    v3 = (unsigned __int16)v16;
    LOWORD(v3) = v16 | 0x20;
    if ( (unsigned __int16)(v16 - 65) > 0x19u )
      LOWORD(v3) = *v1;
    if ( (unsigned __int16)(v2 - 65) <= 0x19u )
      LOWORD(v2) = v2 | 0x20;
    v16 = (unsigned __int16)v3 - (unsigned int)(unsigned __int16)v2;
    if ( (unsigned __int16)v3 != (unsigned __int16)v2 )
      return i;
    --v6;
    ++v1;
    ++v15;
    if ( v6 <= 0 )
    {
      v17 = *v1;
      break;
    }
  }
  if ( v17 || *v15 )
    return i;
  else
    return GetSystemLocaleHashNode(v16, v3, v2, v15);
}
