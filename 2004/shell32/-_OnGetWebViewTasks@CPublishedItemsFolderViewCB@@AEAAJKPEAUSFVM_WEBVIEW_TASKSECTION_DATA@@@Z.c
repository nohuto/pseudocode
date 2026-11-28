/*
 * XREFs of ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180344568
 * Callers:
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x1803425D0 (-RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1801010D0 (LegacyEnumSpecialTasksByType.c)
 *     EnumCommonTasks @ 0x1802666D0 (EnumCommonTasks.c)
 */

__int64 __fastcall CPublishedItemsFolderViewCB::_OnGetWebViewTasks(
        struct IUnknown **this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int v5; // ebx

  *(_OWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v5 = LegacyEnumSpecialTasksByType(5, (void **)a3);
  if ( v5 >= 0 )
  {
    v5 = EnumCommonTasks(this[5], (void **)a3 + 1);
    if ( v5 < 0 )
      SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  return (unsigned int)v5;
}
