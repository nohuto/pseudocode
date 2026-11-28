/*
 * XREFs of ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x14007D338
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14007CFDC (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140026BF4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x140034BC4 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x140035100 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x14006A718 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x14006E1D0 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 */

void __fastcall WinlogonProvider::ShouldLogoffOtherUsers::Stop(WinlogonProvider::ShouldLogoffOtherUsers *this, char a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r10
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  __int64 v15; // r11
  const void *v16; // rdx
  const struct _TlgProvider_t *v17; // r10
  const struct _TlgProvider_t *v18; // rcx
  const struct _TlgProvider_t *v19; // rdi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  char v31; // [rsp+68h] [rbp-A0h] BYREF
  void *v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  int *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  DWORD *v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  __int64 *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  char *v40; // [rsp+C8h] [rbp-40h]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  char v42; // [rsp+D8h] [rbp-30h] BYREF
  void *v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  __int64 *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]
  int *v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+18h]
  char v49[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v50; // [rsp+138h] [rbp+30h]
  __int64 v51; // [rsp+140h] [rbp+38h]
  char v52[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  char v55[16]; // [rsp+168h] [rbp+60h] BYREF
  __int64 *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  char v58[16]; // [rsp+188h] [rbp+80h] BYREF
  DWORD *v59; // [rsp+198h] [rbp+90h]
  __int64 v60; // [rsp+1A0h] [rbp+98h]
  char v61[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v62[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v63; // [rsp+1C8h] [rbp+C0h]
  __int64 v64; // [rsp+1D0h] [rbp+C8h]
  char v65[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v66[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 *v67; // [rsp+1F8h] [rbp+F0h]
  __int64 v68; // [rsp+200h] [rbp+F8h]
  char *v69; // [rsp+208h] [rbp+100h]
  __int64 v70; // [rsp+210h] [rbp+108h]
  char v71; // [rsp+250h] [rbp+148h] BYREF

  v71 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v7 = wil::details::static_lazy<WinlogonProvider>::get(
         v6,
         (void (__cdecl *)())lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v8 = v7[1];
    if ( *(_DWORD *)v8 <= 5u
      || (*(_QWORD *)(v8 + 16) & 0x800000000000LL) == 0
      || (*(_QWORD *)(v8 + 24) & 0x800000000000LL) != *(_QWORD *)(v8 + 24) )
    {
      goto LABEL_15;
    }
    v9 = (const CHAR *)*((_QWORD *)v5 + 6);
    v43 = &`WinlogonProvider::AuthenticateUser::Stop'::`10'::_TlgActivityPrivacyTag;
    v44 = 8LL;
    v45 = &v30;
    v26 = v5[1];
    v47 = &v26;
    v30 = 0x1000000LL;
    v46 = 8LL;
    v48 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v9);
    v10 = (const CHAR *)*((_QWORD *)v5 + 15);
    v50 = v5 + 14;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v10);
    v11 = (const WCHAR *)*((_QWORD *)v5 + 2);
    v27 = *v5;
    v53 = &v27;
    v54 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v11);
    v12 = (const CHAR *)*((_QWORD *)v5 + 8);
    LODWORD(v28) = v5[6];
    v56 = &v28;
    v57 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v12);
    v13 = (const CHAR *)*((_QWORD *)v5 + 10);
    v24 = v5[18];
    v59 = &v24;
    v60 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v13);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v5 + 11));
    v14 = (const CHAR *)*((_QWORD *)v5 + 13);
    v25 = v5[24];
    v63 = &v25;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v5 + 14));
    v68 = 8LL;
    v67 = &v29;
    v16 = &unk_14009BE76;
    v70 = 1LL;
    v69 = &v71;
    v18 = v17;
    pData = (EVENT_DATA_DESCRIPTOR *)&v42;
    cData = 20;
  }
  else
  {
    v19 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v19 <= 5u
      || (*((_QWORD *)v19 + 2) & 0x800000000000LL) == 0
      || (*((_QWORD *)v19 + 3) & 0x800000000000LL) != *((_QWORD *)v19 + 3) )
    {
      goto LABEL_15;
    }
    v33 = 8LL;
    v32 = &`WinlogonProvider::AuthenticateUser::Stop'::`10'::_TlgActivityPrivacyTag;
    v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v34 = &v25;
    v25 = v20;
    v35 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v37 = 4LL;
    v16 = &unk_14009BFCD;
    v24 = CurrentThreadId;
    v15 = 0x1000000LL;
    v39 = 8LL;
    v36 = &v24;
    v18 = v19;
    v41 = 1LL;
    v38 = &v29;
    v40 = &v71;
    pData = (EVENT_DATA_DESCRIPTOR *)&v31;
    cData = 7;
  }
  v29 = v15;
  TlgWrite(v18, v16, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_15:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((WinlogonProvider::ShouldLogoffOtherUsers *)((char *)this + 8));
}
