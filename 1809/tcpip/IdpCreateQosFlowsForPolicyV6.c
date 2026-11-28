/*
 * XREFs of IdpCreateQosFlowsForPolicyV6 @ 0x1C0252DD0
 * Callers:
 *     IdpCalloutNotifyV6 @ 0x1C0252AE0 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0251EC4 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02522F0 (IdpQosDerefStaticFlow.c)
 */

__int64 __fastcall IdpCreateQosFlowsForPolicyV6(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  char v4; // al
  __int64 Buf1; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-18h]

  Buf1 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 8);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 12);
  v2 = IdpQosCreateOrRefFlow((char *)&Buf1, a1);
  if ( v2 )
    goto LABEL_13;
  v3 = 1;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 24);
  LODWORD(v7) = 1;
  v2 = IdpQosCreateOrRefFlow((char *)&Buf1, a1);
  if ( v2 )
    goto LABEL_12;
  v3 = 2;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 32);
  LODWORD(v7) = 2;
  v2 = IdpQosCreateOrRefFlow((char *)&Buf1, a1);
  if ( v2 )
    goto LABEL_12;
  v3 = 3;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 40);
  LODWORD(v7) = 3;
  v2 = IdpQosCreateOrRefFlow((char *)&Buf1, a1);
  if ( v2
    || (v3 = 4,
        LOBYTE(Buf1) = *(_BYTE *)(a1 + 44),
        HIDWORD(Buf1) = *(_DWORD *)(a1 + 48),
        LODWORD(v7) = 4,
        (v2 = IdpQosCreateOrRefFlow((char *)&Buf1, a1)) != 0) )
  {
LABEL_12:
    v4 = *(_BYTE *)(a1 + 8);
    LODWORD(v7) = 0;
    LOBYTE(Buf1) = v4;
    HIDWORD(Buf1) = *(_DWORD *)(a1 + 12);
    IdpQosDerefStaticFlow(&Buf1);
    if ( v3 > 1 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
      HIDWORD(Buf1) = *(_DWORD *)(a1 + 24);
      LODWORD(v7) = 1;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v3 > 2 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
      HIDWORD(Buf1) = *(_DWORD *)(a1 + 32);
      LODWORD(v7) = 2;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v3 > 3 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
      HIDWORD(Buf1) = *(_DWORD *)(a1 + 40);
      LODWORD(v7) = 3;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v2 )
LABEL_13:
      WfpReportError(v2, (int)"IdpCreateQosFlowsForPolicyV6");
  }
  return v2;
}
