/*
 * XREFs of AllocateDeviceRecorderLog @ 0x1C002CF30
 * Callers:
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 * Callees:
 *     WStrLen @ 0x1C0002250 (WStrLen.c)
 *     RtlStringCchPrintfA @ 0x1C0008750 (RtlStringCchPrintfA.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0012BE4 (TraceLoggingWppRecorderFailed.c)
 */

void __fastcall AllocateDeviceRecorderLog(_QWORD *a1)
{
  unsigned int v2; // eax
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  ULONGLONG v11; // rdx
  __int64 v12; // rcx
  ULONGLONG v13; // rdx
  __int64 v14; // rcx
  ULONGLONG v15; // rdx
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-38h]
  int v18; // [rsp+4Ch] [rbp-34h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  char v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+5Ch] [rbp-24h]
  char pszDest[16]; // [rsp+60h] [rbp-20h] BYREF

  v16 = 48LL;
  pszDest[0] = 0;
  v19 = 0LL;
  v20 = 0;
  v21 = 16;
  v17 = 4096;
  v18 = 819;
  v2 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws", a1[28] + 2LL * v2);
  v3 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v16, a1 + 79);
  v4 = v3;
  if ( v3 < 0 )
  {
    a1[79] = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      2,
      2,
      28,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      a1[4],
      v3);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v4, v11);
  }
  v16 = 48LL;
  pszDest[0] = 0;
  v21 = 16;
  v19 = 0LL;
  v20 = 0;
  v17 = 4096;
  v18 = 819;
  v5 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(DI)", a1[28] + 2LL * v5);
  v6 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v16, a1 + 80);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = a1[79];
    a1[80] = v12;
    WPP_RECORDER_SF_qd(v12, 2, 2, 29, (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids, a1[4], v6);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v7, v13);
  }
  v16 = 48LL;
  pszDest[0] = 0;
  v21 = 16;
  v19 = 0LL;
  v20 = 0;
  v17 = 4096;
  v18 = 819;
  v8 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(IR)", a1[28] + 2LL * v8);
  v9 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v16, a1 + 81);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = a1[79];
    a1[81] = v14;
    WPP_RECORDER_SF_qd(v14, 2, 2, 30, (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids, a1[4], v9);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v10, v15);
  }
}
