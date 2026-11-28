/*
 * XREFs of IdpDerefQosFlowsForPolicyV6 @ 0x1C0252F88
 * Callers:
 *     IdpCalloutNotifyV6 @ 0x1C0252AE0 (IdpCalloutNotifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IdpQosDerefStaticFlow @ 0x1C02522F0 (IdpQosDerefStaticFlow.c)
 */

void __fastcall IdpDerefQosFlowsForPolicyV6(__int64 a1)
{
  __int64 Buf1; // [rsp+20h] [rbp-30h] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-20h]
  int v5; // [rsp+38h] [rbp-18h]

  Buf1 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 8);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 12);
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 24);
  LODWORD(v3) = 1;
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 32);
  LODWORD(v3) = 2;
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 40);
  LODWORD(v3) = 3;
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 44);
  HIDWORD(Buf1) = *(_DWORD *)(a1 + 48);
  LODWORD(v3) = 4;
  IdpQosDerefStaticFlow(&Buf1);
}
