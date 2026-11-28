/*
 * XREFs of IPsecParseFwdPktTcp @ 0x1C024CE28
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01A00C4 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C024CD40 (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1C01A1158 (IdpReadDataFromNb.c)
 */

__int64 __fastcall IPsecParseFwdPktTcp(struct _NET_BUFFER *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _WORD *v5; // rcx
  __int16 v6; // dx
  _WORD *v7; // rax
  _WORD *v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-20h]

  v10[0] = 0LL;
  v10[1] = 0LL;
  v11 = 0;
  v3 = IdpReadDataFromNb(a1, 0x14u, v10, &v9);
  v4 = v3;
  if ( v3 )
  {
    WfpReportErrorIPSec(v3, "IPsecParseFwdPktTcp");
  }
  else
  {
    v5 = v9;
    if ( *(_DWORD *)(a2 + 80) )
    {
      v6 = v9[1];
      v7 = v9;
    }
    else
    {
      v6 = *v9;
      v7 = v9 + 1;
    }
    *(_WORD *)(a2 + 52) = v6;
    *(_WORD *)(a2 + 54) = *v7;
    *(_WORD *)(a2 + 52) = __ROR2__(*(_WORD *)(a2 + 52), 8);
    *(_WORD *)(a2 + 54) = __ROR2__(*(_WORD *)(a2 + 54), 8);
    *(_BYTE *)(a2 + 76) = *((_BYTE *)v5 + 13);
  }
  return v4;
}
