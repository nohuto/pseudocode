/*
 * XREFs of FlpTraceWakeStatistics @ 0x1C01B17E0
 * Callers:
 *     FlUnbindAdapter @ 0x1C01AF810 (FlUnbindAdapter.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

void __fastcall FlpTraceWakeStatistics(__int64 a1)
{
  const GUID *v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-D0h] BYREF
  int v4; // [rsp+34h] [rbp-CCh] BYREF
  int v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+3Ch] [rbp-C4h] BYREF
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+4Ch] [rbp-B4h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h]
  int *v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  int *v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  int *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  int *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  int *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  int *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  int *v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  int *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]

  if ( (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 && hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v3 = *(_DWORD *)(v2 + 216);
      v4 = *(_DWORD *)(v2 + 880);
      v5 = *(_DWORD *)(v2 + 884);
      v6 = *(_DWORD *)(v2 + 888);
      v7 = *(_DWORD *)(v2 + 892);
      v8 = *(_DWORD *)(v2 + 896);
      v9 = *(_DWORD *)(v2 + 900);
      v10 = *(_DWORD *)(v2 + 1280);
      v11 = *(_DWORD *)(v2 + 912);
      v12 = *(_DWORD *)(v2 + 916);
      v13 = *(_DWORD *)(v2 + 920);
      v15 = &v3;
      v17 = &v4;
      v19 = &v5;
      v21 = &v6;
      v23 = &v7;
      v25 = &v8;
      v27 = &v9;
      v29 = &v10;
      v31 = &v11;
      v33 = &v12;
      v35 = &v13;
      v16 = 4LL;
      v18 = 4LL;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2F94, v1, (LPCGUID)v2, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
