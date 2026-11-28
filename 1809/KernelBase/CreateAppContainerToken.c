/*
 * XREFs of CreateAppContainerToken @ 0x180077710
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BasepCreateLowBox @ 0x180077734 (BasepCreateLowBox.c)
 */

__int64 __fastcall CreateAppContainerToken(void *a1)
{
  NTSTATUS LowBox; // eax

  LowBox = BasepCreateLowBox(a1);
  if ( LowBox >= 0 )
    return 1LL;
  BaseSetLastNTError(LowBox);
  return 0LL;
}
