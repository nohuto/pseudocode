/*
 * XREFs of IPsecFwdStateLogClosed @ 0x1C02274BC
 * Callers:
 *     IPsecDeleteFwdStateEntry @ 0x1C0227000 (IPsecDeleteFwdStateEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IPsecSerializeIPv4AddressEventParam @ 0x1C01784D0 (IPsecSerializeIPv4AddressEventParam.c)
 *     IPsecFwdStateLog @ 0x1C0227474 (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogClosed(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rcx
  int v4; // r11d
  unsigned int v5; // edx
  int v6; // r10d
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  ULONG v13; // edx
  const EVENT_DESCRIPTOR *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-59h] BYREF
  _QWORD *v17; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-41h]
  _QWORD v19[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v20[12]; // [rsp+60h] [rbp-19h] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = (_QWORD *)(a1 + 304);
  if ( !*v3 )
    return v2;
  v4 = 4;
  v5 = 2;
  v6 = *(_DWORD *)(v1 + 216);
  v16 = MEMORY[0xFFFFF78000000014];
  v18[1] = v1 + 272;
  v17 = v3;
  v18[0] = 8LL;
  v18[2] = 1LL;
  if ( v6 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v19, v1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v20, v7 + 220);
    v6 = *(_DWORD *)(v1 + 216);
LABEL_6:
    v5 = v4;
    goto LABEL_7;
  }
  if ( v6 == 6 )
  {
    v19[1] = 16LL;
    v19[0] = v1 + 236;
    v20[0] = v1 + 220;
    v20[1] = 16LL;
    goto LABEL_6;
  }
LABEL_7:
  v8 = 2LL * v5;
  v18[v8 - 1] = v1 + 270;
  v18[v8] = 2LL;
  v9 = 2LL * (v5 + 1);
  v18[v9 - 1] = v1 + 268;
  v18[v9] = 2LL;
  v10 = v5 + 2;
  v11 = v5 + 3;
  v10 *= 2LL;
  v18[v10 - 1] = v1 + 312;
  v18[v10] = 8LL;
  v12 = 2LL * v11;
  v13 = v11 + 1;
  v18[v12 - 1] = &v16;
  v14 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowClosed;
  v18[v12] = 8LL;
  if ( v6 != 6 )
    v14 = &BfeResourceFlowClosedV4;
  return IPsecFwdStateLog(v14, v13, (PEVENT_DATA_DESCRIPTOR)&v17);
}
