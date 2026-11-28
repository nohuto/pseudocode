/*
 * XREFs of IPsecParseFwdPktUdp @ 0x1C024C6F0
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C0186A64 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C024C548 (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1C0188870 (IdpReadDataFromNb.c)
 */

__int64 __fastcall IPsecParseFwdPktUdp(struct _NET_BUFFER *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int16 v5; // dx
  _WORD *v6; // rax
  _WORD *v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  v3 = IdpReadDataFromNb(a1, 8u, &v9, &v8);
  v4 = v3;
  if ( v3 )
  {
    WfpReportErrorIPSec(v3, "IPsecParseFwdPktUdp");
  }
  else
  {
    if ( *(_DWORD *)(a2 + 80) )
    {
      v6 = v8;
      v5 = v8[1];
    }
    else
    {
      v5 = *v8;
      v6 = v8 + 1;
    }
    *(_WORD *)(a2 + 52) = v5;
    *(_WORD *)(a2 + 54) = *v6;
    *(_WORD *)(a2 + 52) = __ROR2__(*(_WORD *)(a2 + 52), 8);
    *(_WORD *)(a2 + 54) = __ROR2__(*(_WORD *)(a2 + 54), 8);
  }
  return v4;
}
