/*
 * XREFs of ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18050009C
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x1804FF090 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1804FFC90 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x1804FFD6C (-_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180500160 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805001E0 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x1805002E0 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1805003D0 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180500540 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x180500590 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180500620 (-get_Type@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x180500720 (-put_ModifyDate@CFolderItem@@UEAAJN@Z.c)
 *     ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x180500870 (-put_Name@CFolderItem@@UEAAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::_SecurityCheck(CFolderItem *this)
{
  if ( *((_DWORD *)this + 6) )
    return *(_DWORD *)(*((_QWORD *)this + 11) + 24LL) != 0 ? 0x80070005 : 0;
  else
    return 0LL;
}
