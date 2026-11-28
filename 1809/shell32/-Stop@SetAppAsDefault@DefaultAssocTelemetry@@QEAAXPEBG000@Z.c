/*
 * XREFs of ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18011947C
 * Callers:
 *     _lambda_dda54c303c3c9d4acba1d6b975a8d595_::operator() @ 0x180118094 (_lambda_dda54c303c3c9d4acba1d6b975a8d595_--operator().c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800298B0 (-zInternalStop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180060D14 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A16EC (-IgnoreCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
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
  DWORD CurrentThreadId; // eax
  DWORD v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pwsz; // [rsp+48h] [rbp-B8h]
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  char v32[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  char v35[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  char v38[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char v41[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  char v44[16]; // [rsp+100h] [rbp+0h] BYREF
  char v45[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  char v48[16]; // [rsp+130h] [rbp+30h] BYREF
  char v49[16]; // [rsp+140h] [rbp+40h] BYREF
  char v50[16]; // [rsp+150h] [rbp+50h] BYREF
  char v51[16]; // [rsp+160h] [rbp+60h] BYREF
  char v52[16]; // [rsp+170h] [rbp+70h] BYREF
  char v53[16]; // [rsp+180h] [rbp+80h] BYREF
  char v54[32]; // [rsp+190h] [rbp+90h] BYREF
  int *v55; // [rsp+1B0h] [rbp+B0h]
  __int64 v56; // [rsp+1B8h] [rbp+B8h]
  DWORD *v57; // [rsp+1C0h] [rbp+C0h]
  int v58; // [rsp+1C8h] [rbp+C8h]
  int v59; // [rsp+1CCh] [rbp+CCh]
  char v60[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v61[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v62[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v63[16]; // [rsp+200h] [rbp+100h] BYREF

  v6 = (int *)*((_QWORD *)this + 6);
  pwsz = a5;
  v10 = v6[19];
  if ( v10 < 0 && v10 == v6[21] )
    v11 = v6 + 20;
  else
    v11 = 0LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v13 = DefaultAssocLogging::Provider(v12);
  v14 = v13;
  if ( v11 )
  {
    if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x400000000000uLL) )
    {
      v15 = (const CHAR *)*((_QWORD *)v11 + 6);
      v25 = v11[1];
      v30 = &v25;
      v31 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, v15);
      v16 = (const CHAR *)*((_QWORD *)v11 + 15);
      v33 = v11 + 14;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v16);
      v17 = (const WCHAR *)*((_QWORD *)v11 + 2);
      v26 = *v11;
      v36 = &v26;
      v37 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v17);
      v18 = (const CHAR *)*((_QWORD *)v11 + 8);
      v27 = v11[6];
      v39 = &v27;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v18);
      v19 = (const CHAR *)*((_QWORD *)v11 + 10);
      v23 = v11[18];
      v42 = &v23;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCWSTR *)v11 + 11));
      v20 = (const CHAR *)*((_QWORD *)v11 + 13);
      v24 = v11[24];
      v46 = &v24;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v11 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, pwsz);
      TlgWrite(v14, &unk_1805E60F6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x400000000000uLL) )
  {
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v55 = &v24;
    v24 = v21;
    v56 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v59 = 0;
    v23 = CurrentThreadId;
    v58 = 4;
    v57 = &v23;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, pwsz);
    TlgWrite(v14, &unk_1805E606C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v54);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
