/*
 * XREFs of ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800F3BC8
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3980 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800F3AA0 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18039C020 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800F3C98 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039C6C4 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCommandFolder::GetCommandsFromSite(CCommandFolder *this, IUnknown *punk)
{
  unsigned int v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    if ( IUnknown_QueryService(
           punk,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
           &ppvOut) < 0 )
    {
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForExplorer(this, punk);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForCFD(this, punk);
    }
  }
  return v2;
}
