/*
 * XREFs of ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x180555CF8
 * Callers:
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x180555AC8 (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800297E4 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2,
        const struct DesktopDataForTracelog *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz,
        bool a6,
        bool a7)
{
  bool v10; // zf
  const WCHAR *v11; // rdx
  const WCHAR *v12; // r10
  const WCHAR *v13; // rdx
  int v14; // edx
  int v15; // eax
  const WCHAR *v16; // r10
  const WCHAR *v17; // rdx
  const WCHAR *v18; // r10
  int v19; // edx
  TraceLoggingHProvider v20; // r11
  const WCHAR *v21; // rdx
  const WCHAR *v22; // r10
  int v23; // edx
  TraceLoggingHProvider v24; // r11
  __int16 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v26; // [rsp+32h] [rbp-CEh] BYREF
  BOOL v27; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v28; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v30[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[16]; // [rsp+70h] [rbp-90h] BYREF
  BOOL *v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  BOOL *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  _BYTE v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v37[16]; // [rsp+B0h] [rbp-50h] BYREF
  char *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  __int16 *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  _BYTE v48[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v49[16]; // [rsp+110h] [rbp+10h] BYREF
  char *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  __int64 v52; // [rsp+130h] [rbp+30h]
  int v53; // [rsp+138h] [rbp+38h]
  int v54; // [rsp+13Ch] [rbp+3Ch]
  __int16 *v55; // [rsp+140h] [rbp+40h]
  __int64 v56; // [rsp+148h] [rbp+48h]
  __int64 v57; // [rsp+150h] [rbp+50h]
  int v58; // [rsp+158h] [rbp+58h]
  int v59; // [rsp+15Ch] [rbp+5Ch]

  if ( *((_QWORD *)a3 + 4) )
  {
    if ( **((_DWORD **)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                         (__int64)this,
                         (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
          + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
      v10 = *(_QWORD *)a2 == 0LL;
      v32 = &v27;
      v11 = &pszStart;
      if ( !v10 )
        v11 = *(const WCHAR **)a2;
      v28 = a7;
      v27 = a6;
      v34 = &v28;
      v33 = 4LL;
      v35 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v11);
      v13 = v12;
      if ( *((_QWORD *)a2 + 1) )
        v13 = (const WCHAR *)*((_QWORD *)a2 + 1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v13);
      v14 = *((unsigned __int16 *)a2 + 8);
      v40 = *((_QWORD *)a2 + 4);
      v41 = 16 * v14;
      v43 = &v26;
      v45 = *((_QWORD *)a2 + 5);
      v15 = 4 * v14;
      v10 = *(_QWORD *)a3 == 0LL;
      v26 = v14;
      v17 = v16;
      if ( !v10 )
        v17 = *(const WCHAR **)a3;
      v38 = (char *)a2 + 16;
      v39 = 2LL;
      v42 = 0;
      v44 = 2LL;
      v46 = v15;
      v47 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v17);
      if ( *((_QWORD *)a3 + 1) )
        v18 = (const WCHAR *)*((_QWORD *)a3 + 1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v18);
      v19 = *((unsigned __int16 *)a3 + 8);
      v52 = *((_QWORD *)a3 + 4);
      v53 = 16 * v19;
      v55 = &v25;
      v57 = *((_QWORD *)a3 + 5);
      v58 = 4 * v19;
      v50 = (char *)a3 + 16;
      v51 = 2LL;
      v54 = 0;
      v25 = v19;
      v56 = 2LL;
      v59 = 0;
      TlgWrite(v20, &unk_1805F1149, 0LL, 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( **((_DWORD **)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                            (__int64)this,
                            (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
             + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
    v10 = *(_QWORD *)a2 == 0LL;
    v32 = &v28;
    v21 = &pszStart;
    if ( !v10 )
      v21 = *(const WCHAR **)a2;
    v27 = a7;
    v28 = a6;
    v34 = &v27;
    v33 = 4LL;
    v35 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v21);
    if ( *((_QWORD *)a2 + 1) )
      v22 = (const WCHAR *)*((_QWORD *)a2 + 1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v22);
    v23 = *((unsigned __int16 *)a2 + 8);
    v40 = *((_QWORD *)a2 + 4);
    v41 = 16 * v23;
    v43 = &v25;
    v45 = *((_QWORD *)a2 + 5);
    v46 = 4 * v23;
    v38 = (char *)a2 + 16;
    v39 = 2LL;
    v42 = 0;
    v25 = v23;
    v44 = 2LL;
    v47 = 0;
    TlgWrite(v24, &unk_1805F12AF, 0LL, 0LL, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
