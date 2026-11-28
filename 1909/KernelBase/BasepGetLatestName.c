/*
 * XREFs of BasepGetLatestName @ 0x180101B6C
 * Callers:
 *     BaseValidateDns @ 0x1801016DC (BaseValidateDns.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x180101AC0 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x180101BB8 (BasepGetNameNonVolatile.c)
 */

WCHAR *__fastcall BasepGetLatestName(COMPUTER_NAME_FORMAT NameType)
{
  WCHAR *result; // rax

  result = (WCHAR *)BasepGetNameNonVolatile();
  if ( result )
  {
    if ( *result )
      return result;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, result);
  }
  return BasepGetComputerNameExWRtlAlloc(NameType);
}
