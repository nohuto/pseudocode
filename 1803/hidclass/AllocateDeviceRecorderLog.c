/*
 * XREFs of AllocateDeviceRecorderLog @ 0x1C00298F0
 * Callers:
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C00069D4 (TraceLoggingWppRecorderFailed.c)
 *     WStrLen @ 0x1C00102C8 (WStrLen.c)
 *     RtlStringCchPrintfA @ 0x1C00116AC (RtlStringCchPrintfA.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

void __fastcall AllocateDeviceRecorderLog(_QWORD *a1)
{
  unsigned int v2; // eax
  _LIST_ENTRY **v3; // rsi
  int v4; // eax
  int v5; // edx
  unsigned int v6; // edi
  ULONGLONG v7; // rdx
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  _LIST_ENTRY *v11; // rcx
  __int64 v12; // rdx
  ULONGLONG v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  int v17; // edx
  unsigned int v18; // edi
  _LIST_ENTRY *v19; // rcx
  ULONGLONG v20; // rdx
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+48h] [rbp-38h]
  int v23; // [rsp+4Ch] [rbp-34h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  char v25; // [rsp+58h] [rbp-28h]
  int v26; // [rsp+5Ch] [rbp-24h]
  char pszDest[16]; // [rsp+60h] [rbp-20h] BYREF

  v21 = 48LL;
  pszDest[0] = 0;
  v24 = 0LL;
  v25 = 0;
  v22 = 4096;
  v26 = 16;
  v23 = 819;
  v2 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws", a1[28] + 2LL * v2);
  v3 = (_LIST_ENTRY **)(a1 + 79);
  v4 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v21, a1 + 79);
  v6 = v4;
  if ( v4 < 0 )
  {
    *v3 = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
      v5,
      2,
      28,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      a1[4],
      v4);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v6, v7);
  }
  v21 = 48LL;
  pszDest[0] = 0;
  v26 = 16;
  v24 = 0LL;
  v25 = 0;
  v22 = 4096;
  v23 = 819;
  v8 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(DI)", a1[28] + 2LL * v8);
  v9 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v21, a1 + 80);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = *v3;
    a1[80] = *v3;
    v12 = a1[4];
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qd((_DWORD)v11, v12, 2, 29, (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids, a1[4], v9);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v10, v13);
  }
  v21 = 48LL;
  v26 = 16;
  pszDest[0] = 0;
  v24 = 0LL;
  v25 = 0;
  v22 = 4096;
  v23 = 819;
  v14 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, v15, "%ws(IR)", a1[28] + 2LL * v14);
  v16 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v21, a1 + 81);
  v18 = v16;
  if ( v16 < 0 )
  {
    v19 = *v3;
    a1[81] = *v3;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_qd((_DWORD)v19, v17, 2, 30, (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids, a1[4], v16);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v18, v20);
  }
}
