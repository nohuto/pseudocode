/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x180012FA0
 * Callers:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x180012EB0 (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     ResetFileClassIcon @ 0x180417908 (ResetFileClassIcon.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18001A728 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800BDD20 (IsDesktopExplorerProcess.c)
 */

char VerifyFileClassTableIsCurrent(void)
{
  char v0; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    return 0;
  v0 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
    return !IsCacheOutOfDate();
  return v0;
}
