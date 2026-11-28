/*
 * XREFs of IdpFireDiagEvent @ 0x1C0251390
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C02527C0 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C02528C0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IdpPopulateIdpDrop @ 0x1C02514CC (IdpPopulateIdpDrop.c)
 */

__int64 __fastcall IdpFireDiagEvent(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v9[20]; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v10[48]; // [rsp+C0h] [rbp-58h] BYREF

  memset(v9, 0, 0x98uLL);
  memset(v10, 0, 0x2CuLL);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIdpDiagEventHandle, 5LL);
  if ( (_DWORD)result )
  {
    HIDWORD(v9[1]) = !a1 || *a1 != 8;
    LODWORD(v9[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v10);
    v9[18] = v10;
    LODWORD(v9[17]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, v9, a4, 0LL);
  }
  return result;
}
