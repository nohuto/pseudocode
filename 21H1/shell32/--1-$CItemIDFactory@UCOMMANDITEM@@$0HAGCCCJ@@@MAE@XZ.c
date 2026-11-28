/*
 * XREFs of ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E
 * Callers:
 *     ??1CCommandFolder@@EAE@XZ @ 0x698EBCAF (--1CCommandFolder@@EAE@XZ.c)
 *     ??1CAppSuggestedLocationsFolder@@EAE@XZ @ 0x698F6944 (--1CAppSuggestedLocationsFolder@@EAE@XZ.c)
 *     ??1COtherUsersFolder@@EAE@XZ @ 0x6995FB80 (--1COtherUsersFolder@@EAE@XZ.c)
 *     ??1CPCSettingsFolder@@UAE@XZ @ 0x69AA744E (--1CPCSettingsFolder@@UAE@XZ.c)
 *     ??_G?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MAEPAXI@Z @ 0x69AA7510 (--_G-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MAEPAXI@Z.c)
 *     ??1CCommonPlaceFolder@@EAE@XZ @ 0x69B109CE (--1CCommonPlaceFolder@@EAE@XZ.c)
 *     ??1CLayoutFolder@@EAE@XZ @ 0x69B13300 (--1CLayoutFolder@@EAE@XZ.c)
 *     ??1CPublishedItemsFolder@@EAE@XZ @ 0x69B489D1 (--1CPublishedItemsFolder@@EAE@XZ.c)
 *     ??1CTasksFolder@@EAE@XZ @ 0x69B8290C (--1CTasksFolder@@EAE@XZ.c)
 *     ??1CHomeGroupUserGroupedFolder@@EAE@XZ @ 0x69C462E8 (--1CHomeGroupUserGroupedFolder@@EAE@XZ.c)
 *     ??1CHomeGroupUserFolder@@EAE@XZ @ 0x69C618C5 (--1CHomeGroupUserFolder@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(_DWORD *this)
{
  int v1; // ecx
  int result; // eax

  *this = &CItemIDFactory<ITEM_ID,427229478>::`vftable';
  v1 = this[1];
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return result;
}
