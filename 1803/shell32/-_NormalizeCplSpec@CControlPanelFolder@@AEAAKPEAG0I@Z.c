/*
 * XREFs of ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1800C980C
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1800C96B4 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1800C9B80 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1800C98C4 (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1800C9994 (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_NormalizeCplSpec(
        CControlPanelFolder *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PWSTR v5; // rax
  CControlPanelFolder *v6; // rcx
  unsigned int v7; // r9d
  char *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rcx
  unsigned __int16 *v13; // rsi
  int v14; // eax
  CControlPanelFolder *v15; // rcx

  v5 = StrChrW(a2, 0x2Cu);
  v8 = (char *)v5;
  if ( v5 )
    *v5 = 0;
  v9 = CControlPanelFolder::_NormalizePath(v6, a2, a3, v7);
  v10 = v9;
  if ( v8 )
    *(_WORD *)v8 = 44;
  if ( !v9 && v8 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a3[v12] );
    v13 = &a3[(unsigned int)v12];
    v14 = StringCchCopyW((char *)v13, (unsigned int)(523 - v12), v8);
    if ( v14 < 0 )
      return (unsigned __int16)v14;
    else
      CControlPanelFolder::_TrimSpaces(v15, v13 + 1);
  }
  return v10;
}
