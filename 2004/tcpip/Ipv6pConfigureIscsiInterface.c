/*
 * XREFs of Ipv6pConfigureIscsiInterface @ 0x1C01981A4
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C01979F0 (Ipv6pAddressInterface.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007E318 (IN6_IS_ADDR_V4MAPPED.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0132234 (NetioAllocateAndGetIbftTable.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156200 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppConfigureIscsiAddress @ 0x1C0163E18 (IppConfigureIscsiAddress.c)
 */

__int64 __fastcall Ipv6pConfigureIscsiInterface(__int64 *a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  char *v4; // rdi
  int v5; // ebx
  __int128 v6; // xmm0
  const void *v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-40h]
  _BYTE v13[32]; // [rsp+58h] [rbp-30h] BYREF

  v1 = a1[6];
  P = 0LL;
  v9 = 0;
  memmove(v13, (const void *)(v1 + 324), *(unsigned __int8 *)(v1 + 10));
  IbftTable = NetioAllocateAndGetIbftTable((__int64)v13, *(unsigned __int8 *)(v1 + 10), &P, &v9, 23);
  v4 = (char *)P;
  if ( IbftTable >= 0 )
  {
    v6 = *(_OWORD *)((char *)P + 6);
    v11 = a1[2];
    v12 = v6;
    v5 = IppConfigureIscsiAddress(a1, (__int64)&v11, (__int64)P);
    if ( v5 >= 0 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 24)) )
        v5 = -1073741811;
      else
        v5 = IppConfigureIscsiTargetAndDefaultRoutes(a1, (__int64)v4, v9, v7);
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)v5;
}
