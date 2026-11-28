/*
 * XREFs of CreateAppContainerToken @ 0x1800560A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     BasepCreateLowBox @ 0x180056A54 (BasepCreateLowBox.c)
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
