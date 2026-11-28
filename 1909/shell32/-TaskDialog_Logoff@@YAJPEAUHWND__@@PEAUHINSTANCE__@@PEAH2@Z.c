/*
 * XREFs of ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x18019AD7C
 * Callers:
 *     RestartDialogEx @ 0x18022E950 (RestartDialogEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     SHFusionTaskDialogIndirect @ 0x1805302D4 (SHFusionTaskDialogIndirect.c)
 */

__int64 __fastcall TaskDialog_Logoff(HWND a1, HINSTANCE a2, int *a3, int *a4)
{
  int v7; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v8[2]; // [rsp+24h] [rbp-65h] BYREF
  int v9; // [rsp+34h] [rbp-55h]
  __int64 v10; // [rsp+3Ch] [rbp-4Dh]
  __int64 v11; // [rsp+44h] [rbp-45h]
  __int64 v12; // [rsp+4Ch] [rbp-3Dh]
  __int64 v13; // [rsp+54h] [rbp-35h]
  int v14; // [rsp+5Ch] [rbp-2Dh]
  int *v15; // [rsp+60h] [rbp-29h]
  int v16; // [rsp+68h] [rbp-21h]
  int v17; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v18; // [rsp+C4h] [rbp+3Bh]
  int v19; // [rsp+CCh] [rbp+43h]
  __int64 v20; // [rsp+D0h] [rbp+47h]

  v17 = 1;
  v18 = 61958LL;
  v19 = 2;
  v20 = 61959LL;
  v7 = 160;
  memset_0(v8, 0, 0x9CuLL);
  v8[1] = g_hinst;
  v8[0] = a1;
  v15 = &v17;
  v9 = 8;
  v14 = 2;
  v16 = 1;
  v10 = 4219LL;
  v12 = 61965LL;
  v11 = 0xFFFFLL;
  v13 = 61966LL;
  return SHFusionTaskDialogIndirect(&v7, a3, 0LL);
}
