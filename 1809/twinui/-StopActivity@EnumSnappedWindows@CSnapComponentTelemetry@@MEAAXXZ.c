/*
 * XREFs of ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ @ 0x1803A1590
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118C00 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::EnumSnappedWindows::StopActivity(
        CSnapComponentTelemetry::EnumSnappedWindows *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  void (__cdecl *v5)(); // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  int v8; // edx
  int v9; // eax
  int v10; // esi
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  DWORD v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  const struct _TlgProvider_t *v24; // rdi
  int v25; // edx
  UINT32 cData; // esi
  int v27; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v29; // [rsp+38h] [rbp-D0h] BYREF
  int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  int v31; // [rsp+40h] [rbp-C8h] BYREF
  int v32; // [rsp+44h] [rbp-C4h] BYREF
  int v33; // [rsp+48h] [rbp-C0h] BYREF
  int v34; // [rsp+4Ch] [rbp-BCh] BYREF
  int v35; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v37; // [rsp+78h] [rbp-90h]
  int v38; // [rsp+80h] [rbp-88h]
  int v39; // [rsp+84h] [rbp-84h]
  char v40[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v41; // [rsp+98h] [rbp-70h]
  int v42; // [rsp+A0h] [rbp-68h]
  int v43; // [rsp+A4h] [rbp-64h]
  char v44[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v45; // [rsp+B8h] [rbp-50h]
  int v46; // [rsp+C0h] [rbp-48h]
  int v47; // [rsp+C4h] [rbp-44h]
  char v48[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v49; // [rsp+D8h] [rbp-30h]
  int v50; // [rsp+E0h] [rbp-28h]
  int v51; // [rsp+E4h] [rbp-24h]
  char v52[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v53; // [rsp+F8h] [rbp-10h]
  int v54; // [rsp+100h] [rbp-8h]
  int v55; // [rsp+104h] [rbp-4h]
  char v56[16]; // [rsp+108h] [rbp+0h] BYREF
  char v57[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v58; // [rsp+128h] [rbp+20h]
  int v59; // [rsp+130h] [rbp+28h]
  int v60; // [rsp+134h] [rbp+2Ch]
  char v61[16]; // [rsp+138h] [rbp+30h] BYREF
  char v62[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v63; // [rsp+158h] [rbp+50h]
  int v64; // [rsp+160h] [rbp+58h]
  int v65; // [rsp+164h] [rbp+5Ch]
  int *v66; // [rsp+168h] [rbp+60h]
  int v67; // [rsp+170h] [rbp+68h]
  int v68; // [rsp+174h] [rbp+6Ch]
  char v69[16]; // [rsp+178h] [rbp+70h] BYREF
  char v70[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v71; // [rsp+1A8h] [rbp+A0h]
  int v72; // [rsp+1B0h] [rbp+A8h]
  int v73; // [rsp+1B4h] [rbp+ACh]
  DWORD *v74; // [rsp+1B8h] [rbp+B0h]
  UINT32 v75; // [rsp+1C0h] [rbp+B8h]
  int v76; // [rsp+1C4h] [rbp+BCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(v6, v5);
  if ( v4 )
  {
    if ( *(_DWORD *)v7[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0LL) )
    {
      v9 = v4[1];
      v10 = v8 + 4;
      v39 &= v8;
      v11 = (const CHAR *)*((_QWORD *)v4 + 6);
      v31 = v9;
      v37 = &v31;
      v38 = v10;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 15);
      v43 = 0;
      v41 = v4 + 14;
      v42 = v10;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v12);
      v13 = *v4;
      v14 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v47 = 0;
      v32 = v13;
      v45 = &v32;
      v46 = v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v14);
      v15 = v4[6];
      v16 = (const CHAR *)*((_QWORD *)v4 + 8);
      v51 = 0;
      v33 = v15;
      v49 = &v33;
      v50 = v10;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v16);
      v17 = v4[18];
      v18 = (const CHAR *)*((_QWORD *)v4 + 10);
      v55 = 0;
      v34 = v17;
      v53 = &v34;
      v54 = v10;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v4 + 11));
      v19 = v4[24];
      v20 = (const CHAR *)*((_QWORD *)v4 + 13);
      v60 = 0;
      v35 = v19;
      v58 = &v35;
      v59 = v10;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v4 + 14));
      v21 = v4[2];
      v65 = 0;
      v68 = 0;
      v22 = (const CHAR *)*((_QWORD *)v4 + 5);
      v63 = &v29;
      v30 = v4[15];
      v29 = v21;
      v66 = &v30;
      v64 = v10;
      v67 = v10;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v22);
      TlgWrite(v23, &unk_1804F6F7E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v24 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v24 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0LL) )
    {
      cData = v25 + 4;
      v27 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v73 &= v25;
      v71 = &v30;
      v30 = v27;
      v72 = v25 + 4;
      CurrentThreadId = GetCurrentThreadId();
      v76 = 0;
      v29 = CurrentThreadId;
      v75 = cData;
      v74 = &v29;
      TlgWrite(v24, &unk_1804F6F3B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, (EVENT_DATA_DESCRIPTOR *)v70);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CSnapComponentTelemetry::EnumSnappedWindows *)((char *)this + 8));
}
