/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801FDE10
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801FB930 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18040468C (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_1806808F8);
  if ( !--dword_180680900 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_1806808F8);
}
