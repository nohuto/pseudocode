/*
 * XREFs of FindNamedLocaleHashNode @ 0x18003A178
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180037440 (GetHashNodeIfNamedLocaleExists.c)
 *     Internal_EnumSystemLocales @ 0x1800374D0 (Internal_EnumSystemLocales.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18003B4F0 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x18003EF20 (GetLocaleInfoEx.c)
 *     CreateTransientParentChain @ 0x1800CA3CC (CreateTransientParentChain.c)
 * Callees:
 *     GetNameHashValue @ 0x18003B660 (GetNameHashValue.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(__int64 a1)
{
  int v1; // edi
  __int64 v2; // r8
  unsigned __int16 *v3; // r10
  unsigned __int16 *v4; // r9
  int v5; // r11d
  unsigned __int16 *v6; // rdx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // cx
  int v10; // ecx
  const wchar_t *v12; // r9
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // dx
  int v16; // ecx
  bool v17; // zf

  v1 = 85;
  v2 = *((_QWORD *)qword_18026D210 + (int)GetNameHashValue(a1));
  if ( v2 )
  {
    do
    {
      v4 = *(unsigned __int16 **)(v2 + 24);
      v5 = 85;
      v6 = v3;
      do
      {
        v7 = *v6;
        if ( !*v6 )
          goto LABEL_18;
        if ( !*v4 )
          goto LABEL_16;
        v8 = *v6 | 0x20;
        if ( (unsigned __int16)(v7 - 65) > 0x19u )
          v8 = *v6;
        v9 = *v4 | 0x20;
        if ( (unsigned __int16)(*v4 - 65) > 0x19u )
          v9 = *v4;
        if ( v8 == 95 )
          v8 = 45;
        if ( v9 == 95 )
          v9 = 45;
        v10 = v8 - v9;
        if ( v10 )
          goto LABEL_20;
        --v5;
        ++v6;
        ++v4;
      }
      while ( v5 > 0 );
      v7 = *v6;
LABEL_16:
      if ( v7 )
      {
LABEL_17:
        v10 = v7 != 0 ? 1 : -1;
        goto LABEL_20;
      }
LABEL_18:
      if ( *v4 )
        goto LABEL_17;
      v10 = 0;
LABEL_20:
      if ( !v10 )
        break;
      v2 = *(_QWORD *)(v2 + 88);
    }
    while ( v2 );
    if ( v2 )
      return v2;
  }
  v12 = L"!x-sys-default-locale";
  while ( 1 )
  {
    v13 = *v3;
    if ( !*v3 )
      break;
    v14 = *v12;
    if ( !*v12 )
      goto LABEL_41;
    v15 = *v3 | 0x20;
    if ( (unsigned __int16)(v13 - 65) > 0x19u )
      v15 = *v3;
    if ( (unsigned __int16)(v14 - 65) <= 0x19u )
      v14 |= 0x20u;
    if ( v15 == 95 )
      v15 = 45;
    if ( v14 == 95 )
      v14 = 45;
    v16 = v15 - v14;
    if ( v16 )
      goto LABEL_36;
    --v1;
    ++v3;
    ++v12;
    if ( v1 <= 0 )
    {
      v13 = *v3;
LABEL_41:
      if ( v13 )
      {
        v16 = 1;
LABEL_36:
        v17 = v16 == 0;
        goto LABEL_37;
      }
      break;
    }
  }
  v17 = *v12 == 0;
LABEL_37:
  if ( !v17 )
    return v2;
  else
    return GetSystemLocaleHashNode();
}
