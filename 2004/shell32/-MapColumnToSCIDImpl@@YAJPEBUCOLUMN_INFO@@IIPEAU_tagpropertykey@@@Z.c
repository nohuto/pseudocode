/*
 * XREFs of ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z @ 0x1800BAEC0
 * Callers:
 *     ?MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180024E10 (-MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180109200 (-MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802F4DB0 (-MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802F8680 (-MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180320C40 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180367EA0 (-MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180388AF0 (-MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803B2570 (-MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803C3690 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803CFDF0 (-MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804AA720 (-MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapColumnToSCIDImpl(
        const struct COLUMN_INFO *a1,
        unsigned int a2,
        unsigned int a3,
        struct _tagpropertykey *a4)
{
  if ( a3 >= a2 )
  {
    a4->fmtid = 0LL;
    a4->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a4 = *(struct _tagpropertykey *)*((_QWORD *)a1 + 4 * a3);
    return 0LL;
  }
}
