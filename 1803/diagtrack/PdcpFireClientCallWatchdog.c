/*
 * XREFs of PdcpFireClientCallWatchdog @ 0x180191390
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall PdcpFireClientCallWatchdog(PTP_CALLBACK_INSTANCE a1, _BYTE *a2, PTP_TIMER a3)
{
  HANDLE CurrentProcess; // rax
  int v5; // eax
  const CHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  DWORD dwSize; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int InputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v15; // [rsp+58h] [rbp-A8h]
  WCHAR ExeName[64]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-20h]
  int v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+ECh] [rbp-14h]
  int v20; // [rsp+F0h] [rbp-10h]
  int v21; // [rsp+F4h] [rbp-Ch]
  int v22; // [rsp+108h] [rbp+8h]
  _BYTE pData[32]; // [rsp+110h] [rbp+10h] BYREF
  int *v24; // [rsp+130h] [rbp+30h]
  int v25; // [rsp+138h] [rbp+38h]
  int v26; // [rsp+13Ch] [rbp+3Ch]
  int *v27; // [rsp+140h] [rbp+40h]
  int v28; // [rsp+148h] [rbp+48h]
  int v29; // [rsp+14Ch] [rbp+4Ch]
  int *v30; // [rsp+150h] [rbp+50h]
  int v31; // [rsp+158h] [rbp+58h]
  int v32; // [rsp+15Ch] [rbp+5Ch]
  int *v33; // [rsp+160h] [rbp+60h]
  int v34; // [rsp+168h] [rbp+68h]
  int v35; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v36[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v37[16]; // [rsp+180h] [rbp+80h] BYREF

  a2[8] = 1;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  v21 = 0;
  v15 = L"PdcCallWdog";
  v17 = *((_QWORD *)a2 + 2);
  v18 = *((_DWORD *)a2 + 6);
  v19 = *((_DWORD *)a2 + 7);
  v20 = *((_DWORD *)a2 + 8);
  v22 = *((_DWORD *)a2 + 3);
  InputBuffer = 33;
  dwSize = 64;
  CurrentProcess = GetCurrentProcess();
  QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, &dwSize);
  NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xC0u, 0LL, 0);
  if ( dword_1802D0180 > 5u
    && (qword_1802D0190 & 0x400000000000LL) != 0
    && (qword_1802D0198 & 0x400000000000LL) == qword_1802D0198 )
  {
    v5 = *((_DWORD *)a2 + 8);
    v6 = (const CHAR *)*((_QWORD *)a2 + 2);
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v10 = v5;
    v11 = *((_DWORD *)a2 + 6);
    v12 = *((_DWORD *)a2 + 7);
    v13 = *((_DWORD *)a2 + 3);
    v24 = &v10;
    v27 = &v11;
    v30 = &v12;
    v25 = 4;
    v28 = 4;
    v31 = 4;
    v34 = 4;
    v33 = &v13;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v6);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, ExeName);
    TlgWrite((TraceLoggingHProvider)&dword_1802D0180, &unk_1802384FF, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
