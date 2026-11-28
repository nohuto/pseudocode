/*
 * XREFs of ?StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ @ 0x180112860
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x18002D6A0 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18004CB38 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A2C2C (-IgnoreCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A6F44 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::StopActivity(DefaultAssocTelemetry::SetAppAsDefault *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rax
  const struct _TlgProvider_t *v7; // rbx
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  int v10; // ecx
  const WCHAR *v11; // rdx
  int v12; // ecx
  const CHAR *v13; // rdx
  DWORD v14; // ecx
  const CHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  char v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  void *v28; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  int *v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  DWORD *v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  void *v38; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+CCh] [rbp-34h]
  __int64 *v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  int *v44; // [rsp+E0h] [rbp-20h]
  int v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+ECh] [rbp-14h]
  char v47[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  char v51[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]
  char v55[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v56; // [rsp+140h] [rbp+40h]
  int v57; // [rsp+148h] [rbp+48h]
  int v58; // [rsp+14Ch] [rbp+4Ch]
  char v59[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v60; // [rsp+160h] [rbp+60h]
  int v61; // [rsp+168h] [rbp+68h]
  int v62; // [rsp+16Ch] [rbp+6Ch]
  char v63[16]; // [rsp+170h] [rbp+70h] BYREF
  char v64[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v65; // [rsp+190h] [rbp+90h]
  int v66; // [rsp+198h] [rbp+98h]
  int v67; // [rsp+19Ch] [rbp+9Ch]
  char v68[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v69[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v6 = DefaultAssocLogging::Provider(v5);
  v7 = v6;
  if ( v4 )
  {
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
    {
      v8 = (const CHAR *)*((_QWORD *)v4 + 6);
      v40 = 0;
      v43 = 0;
      v46 = 0;
      v38 = &`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v41 = &v26;
      v23 = v4[1];
      v44 = &v23;
      v39 = 8;
      v26 = 0x1000000LL;
      v42 = 8;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v8);
      v9 = (const CHAR *)*((_QWORD *)v4 + 15);
      v50 = 0;
      v48 = v4 + 14;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v9);
      v10 = *v4;
      v11 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v54 = 0;
      v24 = v10;
      v52 = &v24;
      v53 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v11);
      v12 = v4[6];
      v13 = (const CHAR *)*((_QWORD *)v4 + 8);
      v58 = 0;
      v25 = v12;
      v56 = &v25;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v13);
      v14 = v4[18];
      v15 = (const CHAR *)*((_QWORD *)v4 + 10);
      v62 = 0;
      v21 = v14;
      v60 = &v21;
      v61 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)v4 + 11));
      v16 = v4[24];
      v17 = (const CHAR *)*((_QWORD *)v4 + 13);
      v67 = 0;
      v22 = v16;
      v65 = &v22;
      v66 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)v4 + 14));
      TlgWrite(v7, &unk_1805E848D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
  {
    v30 = 0;
    v28 = &`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v18 = *((_QWORD *)this + 6);
    v29 = 8;
    v19 = *(_DWORD *)(v18 + 76);
    v33 = 0;
    v31 = &v22;
    v22 = v19;
    v32 = 4;
    CurrentThreadId = GetCurrentThreadId();
    v36 = 0;
    v21 = CurrentThreadId;
    v34 = &v21;
    v35 = 4;
    TlgWrite(v7, &unk_1805E843D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
