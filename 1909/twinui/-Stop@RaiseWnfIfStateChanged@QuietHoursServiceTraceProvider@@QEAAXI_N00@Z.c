/*
 * XREFs of ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x18009FC88
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18009FB24 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18003C76C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        int a2,
        char a3,
        char a4)
{
  int *v4; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  void *v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 *v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  DWORD *v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  _QWORD v34[2]; // [rsp+B8h] [rbp-50h] BYREF
  char *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  _QWORD v37[2]; // [rsp+D8h] [rbp-30h] BYREF
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  char v40[16]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  char v43[16]; // [rsp+118h] [rbp+10h] BYREF
  DWORD *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  char v46[16]; // [rsp+138h] [rbp+30h] BYREF
  char v47[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  char v50[16]; // [rsp+168h] [rbp+60h] BYREF
  char v51[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v52; // [rsp+188h] [rbp+80h]
  __int64 v53; // [rsp+190h] [rbp+88h]
  char *v54; // [rsp+198h] [rbp+90h]
  __int64 v55; // [rsp+1A0h] [rbp+98h]
  char *v56; // [rsp+1A8h] [rbp+A0h]
  __int64 v57; // [rsp+1B0h] [rbp+A8h]
  int *v58; // [rsp+1B8h] [rbp+B0h]
  __int64 v59; // [rsp+1C0h] [rbp+B8h]
  int v60; // [rsp+210h] [rbp+108h] BYREF
  char v61; // [rsp+218h] [rbp+110h] BYREF
  char v62; // [rsp+220h] [rbp+118h] BYREF

  v62 = a4;
  v61 = a3;
  v60 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  LOBYTE(v20) = 0;
  v6 = v4[19];
  if ( v6 < 0 && v6 == v4[21] )
    v7 = v4 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         v8,
         (void (__cdecl *)())lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
    {
      v11 = (const CHAR *)*((_QWORD *)v7 + 6);
      v28 = &`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop'::`10'::_TlgActivityPrivacyTag;
      v29 = 8LL;
      v30 = &v26;
      v23 = v7[1];
      v32 = (DWORD *)&v23;
      v26 = 0x1000000LL;
      v31 = 8LL;
      v33 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 15);
      v35 = (char *)(v7 + 14);
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v12);
      v13 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v24 = *v7;
      v38 = &v24;
      v39 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 8);
      LODWORD(v25) = v7[6];
      v41 = &v25;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v14);
      v15 = (const CHAR *)*((_QWORD *)v7 + 10);
      v21 = v7[18];
      v44 = &v21;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)v7 + 11));
      v16 = (const CHAR *)*((_QWORD *)v7 + 13);
      v22 = v7[24];
      v48 = &v22;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v7 + 14));
      v53 = 4LL;
      v52 = &v60;
      v54 = &v61;
      v56 = &v62;
      v58 = &v20;
      v55 = 1LL;
      v57 = 1LL;
      v59 = 1LL;
      TlgWrite(v17, &unk_18051589A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v10 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v10 > 5u
      && (*((_QWORD *)v10 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v10 + 3) & 0x200000000000LL) == *((_QWORD *)v10 + 3) )
    {
      v29 = 8LL;
      v28 = &`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop'::`10'::_TlgActivityPrivacyTag;
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = (__int64 *)&v22;
      v22 = v18;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v21 = CurrentThreadId;
      v37[0] = &v62;
      v32 = &v21;
      v38 = &v20;
      v34[0] = &v60;
      v34[1] = 4LL;
      v35 = &v61;
      v36 = 1LL;
      v37[1] = 1LL;
      v39 = 1LL;
      TlgWrite(v10, &unk_1805159FC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)((char *)this + 8));
}
