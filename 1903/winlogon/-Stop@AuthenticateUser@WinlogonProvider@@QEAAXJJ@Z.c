/*
 * XREFs of ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x14006A0E4
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140015810 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140026BF4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x140034BC4 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x140035100 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x14006A718 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x14006E1D0 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 */

void __fastcall WinlogonProvider::AuthenticateUser::Stop(WinlogonProvider::AuthenticateUser *this, int a2, int a3)
{
  int *v3; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r10
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  __int64 v16; // r11
  const void *v17; // rdx
  const struct _TlgProvider_t *v18; // r10
  const struct _TlgProvider_t *v19; // rcx
  const struct _TlgProvider_t *v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  char v32; // [rsp+60h] [rbp-A0h] BYREF
  void *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  int *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  DWORD *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  __int64 *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  int *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  int *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  char v45; // [rsp+E0h] [rbp-20h] BYREF
  void *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  __int64 *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  int *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  char v52[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  char v55[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  char v58[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v59; // [rsp+180h] [rbp+80h]
  __int64 v60; // [rsp+188h] [rbp+88h]
  char v61[16]; // [rsp+190h] [rbp+90h] BYREF
  DWORD *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  char v64[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v65[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]
  char v68[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v69[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v70; // [rsp+200h] [rbp+100h]
  __int64 v71; // [rsp+208h] [rbp+108h]
  int *v72; // [rsp+210h] [rbp+110h]
  __int64 v73; // [rsp+218h] [rbp+118h]
  int *v74; // [rsp+220h] [rbp+120h]
  __int64 v75; // [rsp+228h] [rbp+128h]
  int v76; // [rsp+278h] [rbp+178h] BYREF
  int v77; // [rsp+280h] [rbp+180h] BYREF

  v77 = a3;
  v76 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v5 = v3[19];
  if ( v5 < 0 && v5 == v3[21] )
    v6 = v3 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v8 = wil::details::static_lazy<WinlogonProvider>::get(
         v7,
         (void (__cdecl *)())lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v9 = v8[1];
    if ( *(_DWORD *)v9 <= 5u
      || (*(_QWORD *)(v9 + 16) & 0x800000000000LL) == 0
      || (*(_QWORD *)(v9 + 24) & 0x800000000000LL) != *(_QWORD *)(v9 + 24) )
    {
      goto LABEL_15;
    }
    v10 = (const CHAR *)*((_QWORD *)v6 + 6);
    v46 = &`WinlogonProvider::AuthenticateUser::Stop'::`10'::_TlgActivityPrivacyTag;
    v47 = 8LL;
    v48 = &v31;
    v27 = v6[1];
    v50 = &v27;
    v31 = 0x1000000LL;
    v49 = 8LL;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v10);
    v11 = (const CHAR *)*((_QWORD *)v6 + 15);
    v53 = v6 + 14;
    v54 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v11);
    v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
    v28 = *v6;
    v56 = &v28;
    v57 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v12);
    v13 = (const CHAR *)*((_QWORD *)v6 + 8);
    v29 = v6[6];
    v59 = &v29;
    v60 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v13);
    v14 = (const CHAR *)*((_QWORD *)v6 + 10);
    v25 = v6[18];
    v62 = &v25;
    v63 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v6 + 11));
    v15 = (const CHAR *)*((_QWORD *)v6 + 13);
    v26 = v6[24];
    v66 = &v26;
    v67 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)v6 + 14));
    v71 = 8LL;
    v70 = &v30;
    v17 = &unk_14009AD29;
    v73 = 4LL;
    v72 = &v76;
    v19 = v18;
    v75 = 4LL;
    v74 = &v77;
    pData = (EVENT_DATA_DESCRIPTOR *)&v45;
    cData = 21;
  }
  else
  {
    v20 = (const struct _TlgProvider_t *)v8[1];
    if ( *(_DWORD *)v20 <= 5u
      || (*((_QWORD *)v20 + 2) & 0x800000000000LL) == 0
      || (*((_QWORD *)v20 + 3) & 0x800000000000LL) != *((_QWORD *)v20 + 3) )
    {
      goto LABEL_15;
    }
    v34 = 8LL;
    v33 = &`WinlogonProvider::AuthenticateUser::Stop'::`10'::_TlgActivityPrivacyTag;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v35 = &v26;
    v26 = v21;
    v36 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v38 = 4LL;
    v17 = &unk_14009AE74;
    v25 = CurrentThreadId;
    v16 = 0x1000000LL;
    v40 = 8LL;
    v37 = &v25;
    v19 = v20;
    v42 = 4LL;
    v39 = &v30;
    v41 = &v76;
    v43 = &v77;
    pData = (EVENT_DATA_DESCRIPTOR *)&v32;
    cData = 8;
    v44 = 4LL;
  }
  v30 = v16;
  TlgWrite(v19, v17, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_15:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((WinlogonProvider::AuthenticateUser *)((char *)this + 8));
}
