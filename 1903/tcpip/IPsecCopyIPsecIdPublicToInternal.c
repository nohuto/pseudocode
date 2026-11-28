/*
 * XREFs of IPsecCopyIPsecIdPublicToInternal @ 0x1C0241B98
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019C7E4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPsecCopyLocalTokenFromPublicArray @ 0x1C0241CE0 (IPsecCopyLocalTokenFromPublicArray.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x1C0241D34 (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPsecFreeIPsecId @ 0x1C0241EBC (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C024E11C (IPSecCopyKeyModuleBlob.c)
 */

__int64 __fastcall IPsecCopyIPsecIdPublicToInternal(__int64 *a1, int a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  _QWORD v14[4]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v15[4]; // [rsp+40h] [rbp-40h] BYREF

  memset(v15, 0, 0x38uLL);
  memset(v14, 0, sizeof(v14));
  v6 = *a1;
  v7 = -1LL;
  if ( *a1 )
  {
    v14[1] = *a1;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(v6 + 2 * v8) );
    LODWORD(v14[0]) = 2 * v8 + 2;
  }
  v9 = a1[1];
  if ( v9 )
  {
    v14[3] = a1[1];
    do
      ++v7;
    while ( *(_WORD *)(v9 + 2 * v7) );
    LODWORD(v14[2]) = 2 * v7 + 2;
  }
  v10 = IPSecCopyKeyModuleBlob(v14, v15);
  if ( v10 || (IPsecCopyLocalTokenFromPublicArray(a1, v15), (v10 = IPsecCopyRemoteTokensFromPublicArray(a1, v15)) != 0) )
  {
    IPsecFreeIPsecId(v15);
    WfpReportErrorIPSec(v10, "IPsecCopyIPsecIdPublicToInternal");
  }
  else
  {
    if ( (a2 & 0x100000) != 0 )
    {
      if ( a1[4] )
        *((_QWORD *)&v15[2] + 1) = a1[4];
    }
    else
    {
      *((_QWORD *)&v15[2] + 1) = 0LL;
    }
    v11 = v15[1];
    *(_OWORD *)a3 = v15[0];
    v12 = v15[2];
    *(_OWORD *)(a3 + 16) = v11;
    *(_QWORD *)&v11 = *(_QWORD *)&v15[3];
    *(_OWORD *)(a3 + 32) = v12;
    *(_QWORD *)(a3 + 48) = v11;
  }
  return v10;
}
