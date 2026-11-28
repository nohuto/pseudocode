/*
 * XREFs of ?Invoke@CWaitForNavigateComplete@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180291940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitForNavigateComplete::Invoke(HANDLE *this, int a2, const struct _GUID *a3)
{
  if ( a2 == 101 )
    SetEvent(this[3]);
  return 0LL;
}
