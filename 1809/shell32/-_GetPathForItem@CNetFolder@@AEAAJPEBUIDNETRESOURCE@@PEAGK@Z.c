/*
 * XREFs of ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180385CF8
 * Callers:
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803833D0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180384E68 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180385670 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180384DAC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180385DC4 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 */

__int64 __fastcall CNetFolder::_GetPathForItem(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  char v8; // al
  __int64 v9; // rdx
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax

  v4 = 0;
  *a3 = 0;
  while ( a2 && *(_WORD *)a2 )
  {
    v8 = *((_BYTE *)a2 + 2);
    if ( v8 < 0 )
    {
      CNetFolder::_GetPathForShare(this, a2, a3, a4);
      break;
    }
    if ( (v8 & 0xF) == 7 )
    {
      v9 = 260LL;
      v10 = a3;
      do
      {
        if ( v9 == -2147483386 )
          break;
        v11 = *(unsigned __int16 *)((char *)v10 + (char *)L"EntireNetwork" - (char *)a3);
        if ( !v11 )
          break;
        *v10++ = v11;
        --v9;
      }
      while ( v9 );
      v12 = v10 - 1;
      if ( v9 )
        v12 = v10;
      *v12 = 0;
    }
    else
    {
      CNetFolder::_CopyResName(a2, a3);
    }
    a2 = (const struct IDNETRESOURCE *)((char *)a2 + *(unsigned __int16 *)a2);
  }
  if ( !*a3 )
    return (unsigned int)-2147467263;
  return v4;
}
