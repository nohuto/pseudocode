/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18001C3B8
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18001C2F4 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ResetFileClassIcon @ 0x1803AF1C8 (ResetFileClassIcon.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18001C464 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     IsDesktopExplorerProcess @ 0x180091720 (IsDesktopExplorerProcess.c)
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
