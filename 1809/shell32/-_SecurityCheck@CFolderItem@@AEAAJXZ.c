/*
 * XREFs of ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x1804FE8A4
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x1804FD880 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1804FE490 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x1804FE56C (-_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1804FE980 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1804FEA00 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x1804FEB00 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1804FEBF0 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1804FED60 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x1804FEDB0 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1804FEE40 (-get_Type@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x1804FEF40 (-put_ModifyDate@CFolderItem@@UEAAJN@Z.c)
 *     ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x1804FF090 (-put_Name@CFolderItem@@UEAAJPEAG@Z.c)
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
