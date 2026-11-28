/*
 * XREFs of ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800E5998
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800E3F10 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802C8030 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180312B90 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18032DEA0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180334610 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180483900 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800807B0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x1800E5A68 (-ValidPathSegment@@YAHPEBG@Z.c)
 */

__int64 __fastcall NextSegment(char **a1, char *a2, __int64 a3, int a4)
{
  char *v5; // rcx
  PWSTR v9; // rax
  __int64 v10; // rdi
  int v11; // ebx

  v5 = *a1;
  *(_WORD *)a2 = 0;
  if ( v5 )
  {
    v9 = StrChrW((PCWSTR)v5, 0x5Cu);
    v10 = (__int64)v9;
    if ( v9 )
    {
      if ( v9 <= (PWSTR)*a1 )
      {
        v10 = 0LL;
        v11 = -2147024809;
      }
      else
      {
        StringCchCopyNW(a2, a3, *a1, (int)(((char *)v9 - *a1) >> 1));
        v11 = 0;
        v10 = (v10 + 2) & -(__int64)(*(_WORD *)(v10 + 2) != 0);
      }
    }
    else
    {
      v11 = StringCchCopyW(a2, a3, *a1);
    }
    *a1 = (char *)v10;
    if ( v11 >= 0 && a4 && !(unsigned int)ValidPathSegment((const unsigned __int16 *)a2) )
    {
      *(_WORD *)a2 = 0;
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v11;
}
