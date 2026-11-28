/*
 * XREFs of ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800BD290
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800BCF50 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18026A150 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802B0290 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802CA770 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802D0930 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180411570 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800625A4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x1800BD368 (-ValidPathSegment@@YAHPEBG@Z.c)
 */

__int64 __fastcall NextSegment(char **a1, char *a2, __int64 a3, int a4)
{
  char *v5; // rcx
  int v8; // ebx
  PWSTR v10; // rax
  __int64 v11; // rdi

  v5 = *a1;
  *(_WORD *)a2 = 0;
  v8 = v5 == 0LL;
  if ( v5 )
  {
    v10 = StrChrW((PCWSTR)v5, 0x5Cu);
    v11 = (__int64)v10;
    if ( v10 )
    {
      if ( v10 <= (PWSTR)*a1 )
      {
        v11 = 0LL;
        v8 = -2147024809;
      }
      else
      {
        StringCchCopyNW(a2, a3, *a1, (int)(((char *)v10 - *a1) >> 1));
        v8 = 0;
        v11 = (v11 + 2) & -(__int64)(*(_WORD *)(v11 + 2) != 0);
      }
    }
    else
    {
      v8 = StringCchCopyW(a2, a3, *a1);
    }
    *a1 = (char *)v11;
    if ( v8 >= 0 && a4 && !(unsigned int)ValidPathSegment((const unsigned __int16 *)a2) )
    {
      *(_WORD *)a2 = 0;
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}
