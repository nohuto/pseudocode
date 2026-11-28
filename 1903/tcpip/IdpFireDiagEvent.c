/*
 * XREFs of IdpFireDiagEvent @ 0x1C0255380
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0256840 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C0256940 (IdpCalloutClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IdpPopulateIdpDrop @ 0x1C02554B8 (IdpPopulateIdpDrop.c)
 */

__int64 __fastcall IdpFireDiagEvent(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v9[26]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v10[48]; // [rsp+F0h] [rbp-58h] BYREF

  memset(v9, 0, 0xC8uLL);
  memset(v10, 0, 0x2CuLL);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIdpDiagEventHandle, 5LL);
  if ( (_DWORD)result )
  {
    if ( !a1 || *a1 != 8 )
      HIDWORD(v9[1]) = 1;
    LODWORD(v9[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v10);
    v9[18] = v10;
    LODWORD(v9[17]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, v9, a4, 0LL);
  }
  return result;
}
