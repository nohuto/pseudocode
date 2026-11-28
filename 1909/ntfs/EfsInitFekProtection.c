/*
 * XREFs of EfsInitFekProtection @ 0x1C002D6A0
 * Callers:
 *     EfsInitialization @ 0x1C01827C4 (EfsInitialization.c)
 * Callees:
 *     DplWrapProtect @ 0x1C002D984 (DplWrapProtect.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 */

__int64 EfsInitFekProtection()
{
  __int64 v0; // rcx
  NTSTATUS Property; // ebx
  __int64 v2; // r8
  ULONG pcbResult; // [rsp+44h] [rbp-A4h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+48h] [rbp-A0h] BYREF
  int v6; // [rsp+50h] [rbp-98h] BYREF
  BCRYPT_ALG_HANDLE hObject; // [rsp+58h] [rbp-90h] BYREF
  UCHAR pbOutput[4]; // [rsp+60h] [rbp-88h] BYREF
  UCHAR v9[4]; // [rsp+64h] [rbp-84h] BYREF
  __int64 v10; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v11[64]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+B0h] [rbp-38h] BYREF

  phAlgorithm = 0LL;
  *(_DWORD *)pbOutput = 0;
  hObject = 0LL;
  *(_DWORD *)v9 = 0;
  pcbResult = 0;
  v6 = 0;
  memset(v12, 0, sizeof(v12));
  memset(v11, 0, sizeof(v11));
  v10 = 0LL;
  if ( (_DWORD)Size
    || (_DWORD)dword_1C0093C80
    || qword_1C0093C60
    || (_DWORD)NumberOfBytes
    || ::hObject
    || (_DWORD)cbHashObject )
  {
    Property = -1073741811;
    v2 = 148LL;
    goto LABEL_17;
  }
  if ( dword_1C0093C48 != 16 )
  {
    Property = -1073741823;
    v2 = 169LL;
LABEL_17:
    EfspTraceLogAssert(v0, 9LL, v2, (unsigned int)Property);
    goto LABEL_18;
  }
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SP800_108_CTR_HMAC", 0LL, 0);
  if ( Property >= 0 )
  {
    pcbResult = 4;
    Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", pbOutput, 4u, &pcbResult, 0);
    if ( Property >= 0 )
    {
      Property = BCryptOpenAlgorithmProvider(&hObject, L"SHA256", 0LL, 8u);
      if ( Property >= 0 )
      {
        pcbResult = 4;
        Property = BCryptGetProperty(hObject, L"ObjectLength", v9, 4u, &pcbResult, 0);
        if ( Property >= 0 )
        {
          qword_1C0093C60 = phAlgorithm;
          phAlgorithm = 0LL;
          LODWORD(NumberOfBytes) = *(_DWORD *)pbOutput;
          ::hObject = hObject;
          hObject = 0LL;
          LODWORD(cbHashObject) = *(_DWORD *)v9;
          Property = DplWrapProtect(
                       (unsigned int)v12,
                       32,
                       (unsigned int)v11,
                       64,
                       (__int64)&v10,
                       8,
                       (__int64)&v6,
                       (__int64)&v6);
          if ( Property < 0 )
          {
            phAlgorithm = qword_1C0093C60;
            qword_1C0093C60 = 0LL;
            LODWORD(NumberOfBytes) = 0;
            hObject = ::hObject;
            ::hObject = 0LL;
            LODWORD(cbHashObject) = 0;
          }
          else
          {
            LODWORD(Size) = 64;
            LODWORD(dword_1C0093C80) = v6;
          }
        }
      }
    }
  }
LABEL_18:
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  if ( hObject )
    BCryptCloseAlgorithmProvider(hObject, 0);
  return (unsigned int)Property;
}
