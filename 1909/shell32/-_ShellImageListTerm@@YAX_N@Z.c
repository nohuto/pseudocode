/*
 * XREFs of ?_ShellImageListTerm@@YAX_N@Z @ 0x18003343C
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180032E4C (-_ProcessDetach@@YAXH@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     IconCacheDestroy @ 0x180033494 (IconCacheDestroy.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800C1ADC (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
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
  __int64 v9; // rdx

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
      SafeRelease<IUpdatableItemSet>(v3 + v8, v9);
    }
    v3 += 8LL;
    v2 += 8LL;
    --v4;
  }
  while ( v4 );
}
