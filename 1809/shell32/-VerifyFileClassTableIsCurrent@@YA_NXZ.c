/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18000B0C0
 * Callers:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x18000AFB8 (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     ResetFileClassIcon @ 0x180419498 (ResetFileClassIcon.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x180016718 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 */

bool VerifyFileClassTableIsCurrent(void)
{
  _QWORD *v0; // rax
  bool v1; // bl

  v0 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v1 = *v0 != 0LL;
  if ( *v0 && !(unsigned int)IsDesktopExplorerProcess() )
    return !IsCacheOutOfDate();
  return v1;
}
