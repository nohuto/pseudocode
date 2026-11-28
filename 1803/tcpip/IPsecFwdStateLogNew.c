/*
 * XREFs of IPsecFwdStateLogNew @ 0x1C0227638
 * Callers:
 *     IPsecCreateFwdState @ 0x1C0226CBC (IPsecCreateFwdState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IPsecSerializeIPv4AddressEventParam @ 0x1C01784D0 (IPsecSerializeIPv4AddressEventParam.c)
 *     IPsecFwdStateLog @ 0x1C0227474 (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogNew(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // r10d
  int v4; // r11d
  unsigned int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rcx
  ULONG v11; // edx
  const EVENT_DESCRIPTOR *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v15[3]; // [rsp+28h] [rbp-41h]
  _QWORD v16[2]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v17[12]; // [rsp+50h] [rbp-19h] BYREF

  v1 = 0LL;
  v2 = a1;
  if ( !*(_QWORD *)(a1 + 304) )
    return v1;
  v3 = *(_DWORD *)(a1 + 216);
  v4 = 4;
  v14 = a1 + 304;
  v15[1] = a1 + 272;
  v5 = 2;
  v15[0] = 8LL;
  v15[2] = 1LL;
  if ( v3 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v16, a1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v17, v6 + 220);
    v3 = *(_DWORD *)(v2 + 216);
LABEL_6:
    v5 = v4;
    goto LABEL_7;
  }
  if ( v3 == 6 )
  {
    v16[1] = 16LL;
    v16[0] = a1 + 236;
    v17[0] = a1 + 220;
    v17[1] = 16LL;
    goto LABEL_6;
  }
LABEL_7:
  v7 = 2LL * v5;
  v15[v7 - 1] = v2 + 270;
  v15[v7] = 2LL;
  v8 = v5 + 1;
  v9 = v5 + 2;
  v8 *= 2LL;
  v15[v8 - 1] = v2 + 268;
  v15[v8] = 2LL;
  v10 = 2LL * v9;
  v11 = v9 + 1;
  v15[v10 - 1] = v2 + 312;
  v15[v10] = 8LL;
  v12 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowNew;
  if ( v3 != 6 )
    v12 = &BfeResourceFlowNewV4;
  return IPsecFwdStateLog(v12, v11, (PEVENT_DATA_DESCRIPTOR)&v14);
}
