/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801B3D20
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801B1C10 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180395B7C (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_1805FE3B0);
  if ( !--dword_1805FE3A8 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_1805FE3B0);
}
