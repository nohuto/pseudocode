/*
 * XREFs of TcpGenerateFastopenCookie @ 0x1C00F4974
 * Callers:
 *     TcpHandleServerSideFastopenOption @ 0x1C00F4CF8 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080 (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

NTSTATUS __fastcall TcpGenerateFastopenCookie(_BYTE *a1, UCHAR *a2, ULONG a3, unsigned int a4)
{
  NTSTATUS result; // eax
  ULONG pcbResult[4]; // [rsp+50h] [rbp-18h] BYREF

  pcbResult[0] = 0;
  RtlAcquireScalableReadLockAtDpcLevel(&qword_1C01EA240, a4);
  if ( !hKey )
    return -1073741816;
  result = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, a1 + 1, 0x10u, pcbResult, 1u);
  _InterlockedDecrement(&dword_1C01EA280[16 * (unsigned __int64)(a4 & dword_1C01EA248)]);
  if ( result >= 0 )
    *a1 = 8;
  return result;
}
