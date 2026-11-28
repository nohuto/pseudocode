/*
 * XREFs of ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18031F520
 * Callers:
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180321368 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 * Callees:
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180323078 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803230E4 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetAttributesOf(
        CNetFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  const struct _ITEMIDLIST_RELATIVE **v5; // r10
  unsigned int v7; // ebx
  BOOL v8; // eax
  int v9; // edx
  const struct IDNETRESOURCE *v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // r10
  unsigned int v16; // r11d
  __int64 result; // rax

  v5 = a3;
  v7 = 0;
  v8 = !a2 || a2 == 1 && (!a3 || !*a3 || !*(_WORD *)*a3);
  v9 = *a4;
  if ( v8 )
  {
    v9 &= 0xB0000044;
  }
  else if ( a2 )
  {
    while ( 1 )
    {
      v10 = CNetFolder::_IsValidID(*v5);
      v7 = v10 == 0LL ? 0x80070057 : 0;
      if ( !v10 )
        break;
      if ( (unsigned int)CNetFolder::_IsPrintShare(v10) )
        v13 = v13 & 0xF7FFEFF | 0x100;
      if ( !v12 )
        break;
      v9 = v13 & v11;
      v5 = (const struct _ITEMIDLIST_RELATIVE **)(v15 + 8);
      if ( v14 + 1 >= v16 )
        goto LABEL_18;
    }
    v9 = 0;
  }
LABEL_18:
  result = v7;
  *a4 = v9;
  return result;
}
