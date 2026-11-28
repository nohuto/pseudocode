/*
 * XREFs of CreateAppContainerToken @ 0x180005DF0
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x18001F4BC (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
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
