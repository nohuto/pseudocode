/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801FD5D0
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801FB0F0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180403FEC (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_1806808B8);
  if ( !--dword_1806808B0 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_1806808B8);
}
