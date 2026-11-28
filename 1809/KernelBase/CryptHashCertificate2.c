/*
 * XREFs of CryptHashCertificate2 @ 0x180105BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptHashCertificate2(
        LPCWSTR pwszCNGHashAlgid,
        DWORD dwFlags,
        void *pvReserved,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        BYTE *pbComputedHash,
        DWORD *pcbComputedHash)
{
  *pcbComputedHash = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
