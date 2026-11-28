/*
 * XREFs of CreateAppContainerToken @ 0x180010950
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x180010EF8 (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
