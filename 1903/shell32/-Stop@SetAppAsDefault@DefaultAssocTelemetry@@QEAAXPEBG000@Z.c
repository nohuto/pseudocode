/*
 * XREFs of ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180112C9C
 * Callers:
 *     ??$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z @ 0x1801114DC (--$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800354C8 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800A7F08 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A340C (-IgnoreCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A7724 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::Stop(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int *v6; // rsi
  int v10; // eax
  int *v11; // rsi
  __int64 v12; // rcx
  const struct _TlgProvider_t *v13; // rax
  const struct _TlgProvider_t *v14; // rbx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  int v21; // ecx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pwsz; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  void *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  _BYTE v36[16]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v37[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v38[16]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v39[2]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v40[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  _BYTE v43[16]; // [rsp+110h] [rbp+10h] BYREF
  DWORD *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  _BYTE v46[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v47[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  _BYTE v50[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v51[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v52[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v53[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v54[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v55[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v6 = (int *)*((_QWORD *)this + 6);
  pwsz = a5;
  v10 = v6[19];
  if ( v10 < 0 && v10 == v6[21] )
    v11 = v6 + 20;
  else
    v11 = 0LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v13 = DefaultAssocLogging::Provider(v12);
  v14 = v13;
  if ( v11 )
  {
    if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x400000000000uLL) )
    {
      v15 = (const CHAR *)*((_QWORD *)v11 + 6);
      v30 = &`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v31 = 8LL;
      v32 = &v28;
      v24 = v11[1];
      p_CurrentThreadId = (DWORD *)&v24;
      v28 = 0x1000000LL;
      v33 = 8LL;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v15);
      v16 = (const CHAR *)*((_QWORD *)v11 + 15);
      v37[0] = v11 + 14;
      v37[1] = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v16);
      v17 = (const WCHAR *)*((_QWORD *)v11 + 2);
      v25 = *v11;
      v39[0] = &v25;
      v39[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v17);
      v18 = (const CHAR *)*((_QWORD *)v11 + 8);
      v26 = v11[6];
      v41 = &v26;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v18);
      v19 = (const CHAR *)*((_QWORD *)v11 + 10);
      CurrentThreadId = v11[18];
      v44 = &CurrentThreadId;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)v11 + 11));
      v20 = (const CHAR *)*((_QWORD *)v11 + 13);
      v23 = v11[24];
      v48 = &v23;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v11 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, pwsz);
      TlgWrite(v14, &unk_1805E82B8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x400000000000uLL) )
  {
    v31 = 8LL;
    v30 = &`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v32 = (__int64 *)&v23;
    v23 = v21;
    v33 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v35 = 4LL;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, pwsz);
    TlgWrite(v14, &unk_1805E821E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
