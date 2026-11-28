/*
 * XREFs of IPsecFwdStateComputeHashSignature @ 0x1C0249B4C
 * Callers:
 *     IPsecCreateFwdStateHelper @ 0x1C0249638 (IPsecCreateFwdStateHelper.c)
 *     IPsecGetFwdStateEntry @ 0x1C024A0D0 (IPsecGetFwdStateEntry.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014C0D0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C014C328 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPsecFwdStateComputeHashSignature(unsigned __int8 *a1)
{
  unsigned int v2; // r11d
  unsigned int v3; // r11d
  __int64 v4; // rcx
  int v5; // r10d
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  WfpInitializeHashContext(&v7);
  WfpUpdateHash(a1, 4u, &v7);
  v2 = 4;
  if ( *(_DWORD *)a1 != 4 )
    v2 = 16;
  WfpUpdateHash(a1 + 4, v2, &v7);
  v4 = 8LL;
  if ( v5 != 4 )
    v4 = 20LL;
  WfpUpdateHash(&a1[v4], v3, &v7);
  return WfpFinalHash((__int64)&v7);
}
