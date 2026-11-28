/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801FA9F0
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801F8600 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1804049F4 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_18067D438);
  if ( !--dword_18067D440 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_18067D438);
}
