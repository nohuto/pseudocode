/*
 * XREFs of ?_ShellImageListTerm@@YAX_N@Z @ 0x1800AB788
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800A2464 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB19C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IconCacheDestroy @ 0x1800AB7E0 (IconCacheDestroy.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800B95A4 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 */

void __fastcall _ShellImageListTerm()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  IconCacheDestroy();
  v2 = 0LL;
  v3 = 0LL;
  v4 = 6LL;
  do
  {
    if ( *(_QWORD *)(v2 + Global_WindowsStorage_Untyped_rgshil(v1, v0)) )
    {
      v5 = Global_WindowsStorage_Untyped_rgshil(v1, v0);
      IUnknown_SetKeepAlive(*(struct IUnknown **)(v2 + v5), 0);
      v8 = Global_WindowsStorage_Untyped_rgshil(v7, v6);
      SafeRelease<IUpdatableItemSet>((__int64 *)(v3 + v8));
    }
    v3 += 8LL;
    v2 += 8LL;
    --v4;
  }
  while ( v4 );
}
