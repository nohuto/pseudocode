/*
 * XREFs of BasepGetLatestName @ 0x18010CA64
 * Callers:
 *     BaseValidateDns @ 0x18010C5D0 (BaseValidateDns.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x18010C9B8 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x18010CAB0 (BasepGetNameNonVolatile.c)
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
