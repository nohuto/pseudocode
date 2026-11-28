/*
 * XREFs of FlpTraceWakeStatistics @ 0x1C01965F8
 * Callers:
 *     FlUnbindAdapter @ 0x1C0192760 (FlUnbindAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 */

TLG_STATUS __fastcall FlpTraceWakeStatistics(_DWORD *a1, __int64 a2, __int64 a3, const GUID *a4)
{
  TLG_STATUS result; // eax
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+34h] [rbp-CCh] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  int v8; // [rsp+3Ch] [rbp-C4h] BYREF
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+44h] [rbp-BCh] BYREF
  int v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  int *v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  int *v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  int *v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  int *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  int *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  int *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  int *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  int *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  int *v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  int *v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]

  if ( (a1[253] & 0x1000) != 0 && hProvider > 5u && (qword_1C01E18A0 & 0x200000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      v5 = a1[54];
      v6 = a1[220];
      v7 = a1[221];
      v8 = a1[222];
      v9 = a1[223];
      v10 = a1[224];
      v11 = a1[225];
      v12 = a1[313];
      v13 = a1[228];
      v14 = a1[229];
      v15 = a1[230];
      v17 = &v5;
      v19 = &v6;
      v21 = &v7;
      v23 = &v8;
      v25 = &v9;
      v27 = &v10;
      v29 = &v11;
      v31 = &v12;
      v33 = &v13;
      v35 = &v14;
      v37 = &v15;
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
      v38 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_1C01B6F99,
               (LPCGUID)0x200000000000LL,
               a4,
               0xDu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
