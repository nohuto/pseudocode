/*
 * XREFs of Ipv4pConfigureIscsiInterface @ 0x1C00B98D0
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C00B9B10 (Ipv4pAddressInterface.c)
 * Callees:
 *     NetioAllocateAndGetIbftTable @ 0x1C00B9A28 (NetioAllocateAndGetIbftTable.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     IppConfigureIscsiAddress @ 0x1C01867D0 (IppConfigureIscsiAddress.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A501C (Ipv4pConfigureIscsiRoutes.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  PVOID v4; // rbx
  int v5; // edi
  int v7; // eax
  PVOID v8; // r8
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  int v12; // [rsp+44h] [rbp-2Ch]
  _BYTE v13[32]; // [rsp+48h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  P = 0LL;
  v9 = 0;
  memmove(v13, (const void *)(v1 + 324), *(unsigned __int8 *)(v1 + 10));
  IbftTable = NetioAllocateAndGetIbftTable(
                (unsigned int)v13,
                *(unsigned __int8 *)(v1 + 10),
                (unsigned int)&P,
                (unsigned int)&v9,
                2);
  v4 = P;
  if ( IbftTable >= 0 )
  {
    v7 = *(_DWORD *)((char *)P + 18);
    v12 = 0;
    v8 = P;
    v11 = v7;
    P = *(PVOID *)(a1 + 16);
    v5 = IppConfigureIscsiAddress(a1, &P, v8);
    if ( v5 >= 0 )
      v5 = Ipv4pConfigureIscsiRoutes(a1, v4, v9);
  }
  else
  {
    v5 = 0;
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)v5;
}
