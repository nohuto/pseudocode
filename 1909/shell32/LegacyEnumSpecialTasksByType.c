/*
 * XREFs of LegacyEnumSpecialTasksByType @ 0x1800F3AA0
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800F3428 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800F34AC (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x18027AAF0 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180311A98 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18042B624 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     LegacyEnumTasks @ 0x1800F3B20 (LegacyEnumTasks.c)
 */

__int64 __fastcall LegacyEnumSpecialTasksByType(int a1, void **a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_1805864E0;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= 8 )
      return v4;
  }
  return (unsigned int)LegacyEnumTasks(
                         *((struct _GUID ***)&unk_1805864E0 + 3 * (int)v2 + 1),
                         *((_DWORD *)&unk_1805864E0 + 6 * (int)v2 + 4),
                         a2);
}
