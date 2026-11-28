/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x18022069C
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x18021E3C0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180426C70 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_1806DB238);
  v3 = dwTlsIndex;
  if ( dwTlsIndex )
    goto LABEL_11;
  v3 = TlsAlloc();
  dwTlsIndex = v3;
  if ( v3 == -1 )
  {
    Error = ResultFromKnownLastError();
    v3 = dwTlsIndex;
  }
  dword_1806DB230 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_1806DB230;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_1806DB238);
  return Error;
}
