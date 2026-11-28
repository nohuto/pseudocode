/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1800158DC
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x180015708 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ResetFileClassIcon @ 0x180439B9C (ResetFileClassIcon.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x1800159A8 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     IsDesktopExplorerProcess @ 0x18003A9E0 (IsDesktopExplorerProcess.c)
 */

char __fastcall VerifyFileClassTableIsCurrent(__int64 a1)
{
  char v1; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(a1) )
    return 0;
  v1 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
    return !IsCacheOutOfDate();
  return v1;
}
