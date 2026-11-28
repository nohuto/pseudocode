/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x1801EEAD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B6290 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvider@InputDial@@P6AXXZ@Z @ 0x1801EFF30 (-get@-$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvid.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  __int64 v4; // rax
  int v5; // eax
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  int v8; // r11d
  int v9; // ecx
  const WCHAR *v10; // rdx
  int v11; // r11d
  int v12; // ecx
  const CHAR *v13; // rdx
  int v14; // r11d
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // r11d
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // r11d
  TraceLoggingHProvider v21; // r10
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v28; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  _BYTE v31[16]; // [rsp+80h] [rbp-80h] BYREF
  char *v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+9Ch] [rbp-64h]
  _BYTE v35[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  _BYTE v39[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  _BYTE v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v44; // [rsp+F0h] [rbp-10h]
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]
  _BYTE v47[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v48[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v52[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v53[16]; // [rsp+140h] [rbp+40h] BYREF

  v4 = wil::details::static_lazy<InputDial::InputDialTraceProvider>::get(
         this,
         lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v4 + 8) > 2u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 8), 0x200000000000uLL) )
    {
      v5 = *((_DWORD *)a3 + 1);
      v6 = (const CHAR *)*((_QWORD *)a3 + 6);
      v30 = 0;
      v22 = v5;
      v28 = &v22;
      v29 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v6);
      v7 = (const CHAR *)*((_QWORD *)a3 + 15);
      v34 = 0;
      v32 = (char *)a3 + 56;
      v33 = v8;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v7);
      v9 = *(_DWORD *)a3;
      v10 = (const WCHAR *)*((_QWORD *)a3 + 2);
      v38 = 0;
      v23 = v9;
      v36 = &v23;
      v37 = v11;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v10);
      v12 = *((_DWORD *)a3 + 6);
      v13 = (const CHAR *)*((_QWORD *)a3 + 8);
      v42 = 0;
      v24 = v12;
      v40 = &v24;
      v41 = v14;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v13);
      v15 = *((_DWORD *)a3 + 18);
      v16 = (const CHAR *)*((_QWORD *)a3 + 10);
      v46 = 0;
      v25 = v15;
      v44 = &v25;
      v45 = v17;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)a3 + 11));
      v18 = *((_DWORD *)a3 + 24);
      v19 = (const CHAR *)*((_QWORD *)a3 + 13);
      v51 = 0;
      v26 = v18;
      v49 = &v26;
      v50 = v20;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)a3 + 14));
      TlgWrite(v21, &unk_1803A6541, 0LL, 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
