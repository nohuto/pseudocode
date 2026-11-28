/*
 * XREFs of CreateAppContainerToken @ 0x18000D810
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x18000D900 (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

__int64 __fastcall CreateAppContainerToken(void *a1)
{
  int LowBox; // eax

  LowBox = BasepCreateLowBox(a1);
  if ( LowBox >= 0 )
    return 1LL;
  BaseSetLastNTError((unsigned int)LowBox);
  return 0LL;
}
