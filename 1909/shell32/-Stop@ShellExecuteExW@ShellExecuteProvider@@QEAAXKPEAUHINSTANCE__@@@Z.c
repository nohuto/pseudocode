/*
 * XREFs of ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x180090F5C
 * Callers:
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002B30C (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     _TlgCreateSz @ 0x18002D6A0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x1800915D0 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::Stop(
        ShellExecuteProvider::ShellExecuteExW *this,
        int a2,
        HINSTANCE a3)
{
  int *v3; // rsi
  int v6; // eax
  int *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rsi
  int v11; // ecx
  DWORD CurrentThreadId; // eax
  const void *v13; // rdx
  const struct _TlgProvider_t *v14; // rcx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  DWORD v21; // ecx
  const CHAR *v22; // rdx
  const struct _TlgProvider_t *v23; // r10
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  HINSTANCE v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  char v35; // [rsp+60h] [rbp-A0h] BYREF
  void *v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  int *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  DWORD *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  int *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  HINSTANCE *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  char v46; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  char v53[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  char v56[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  char v59[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  char v62[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  char v65[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v66[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v67; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  char v69[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v70[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  DWORD *v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  int *v73; // [rsp+200h] [rbp+100h]
  __int64 v74; // [rsp+208h] [rbp+108h]
  char v75[16]; // [rsp+210h] [rbp+110h] BYREF
  int *v76; // [rsp+220h] [rbp+120h]
  __int64 v77; // [rsp+228h] [rbp+128h]
  HINSTANCE *v78; // [rsp+230h] [rbp+130h]
  __int64 v79; // [rsp+238h] [rbp+138h]
  int v80; // [rsp+288h] [rbp+188h] BYREF

  v80 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<ShellExecuteProvider>::get(
         v8,
         lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
  if ( !v7 )
  {
    v10 = *(const struct _TlgProvider_t **)(v9 + 8);
    if ( *(_DWORD *)v10 <= 4u )
      goto LABEL_7;
    v37 = 8LL;
    v36 = &`ShellExecuteProvider::ShellExecuteNormal::StopActivity'::`28'::_TlgActivityPrivacyTag;
    v11 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v38 = &v27;
    v27 = v11;
    v39 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v41 = 4LL;
    v13 = &unk_1805E988C;
    v26 = CurrentThreadId;
    v14 = v10;
    v43 = 4LL;
    v40 = &v26;
    v42 = &v80;
    v44 = &v33;
    pData = (EVENT_DATA_DESCRIPTOR *)&v35;
    cData = 7;
    v45 = 8LL;
    goto LABEL_6;
  }
  if ( **(_DWORD **)(v9 + 8) > 4u )
  {
    v15 = (const CHAR *)*((_QWORD *)v7 + 6);
    v47 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v48 = 8LL;
    v49 = &v34;
    v28 = v7[1];
    v51 = &v28;
    v34 = 0x1000000LL;
    v50 = 8LL;
    v52 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v15);
    v16 = (const CHAR *)*((_QWORD *)v7 + 15);
    v54 = v7 + 14;
    v55 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v16);
    v17 = (const WCHAR *)*((_QWORD *)v7 + 2);
    v29 = *v7;
    v57 = &v29;
    v58 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v17);
    v18 = (const CHAR *)*((_QWORD *)v7 + 8);
    v30 = v7[6];
    v60 = &v30;
    v61 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v18);
    v19 = (const CHAR *)*((_QWORD *)v7 + 10);
    v31 = v7[18];
    v63 = &v31;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v19);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v7 + 11));
    v20 = (const CHAR *)*((_QWORD *)v7 + 13);
    v32 = v7[24];
    v67 = &v32;
    v68 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v20);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v7 + 14));
    v21 = v7[2];
    v22 = (const CHAR *)*((_QWORD *)v7 + 5);
    v71 = &v26;
    v27 = v7[15];
    v26 = v21;
    v73 = &v27;
    v72 = 4LL;
    v74 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v75, v22);
    v77 = 4LL;
    v78 = &v33;
    v76 = &v80;
    pData = (EVENT_DATA_DESCRIPTOR *)&v46;
    cData = 23;
    v79 = 8LL;
    v13 = &unk_1805E98F1;
    v14 = v23;
LABEL_6:
    v33 = a3;
    TlgWrite(v14, v13, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
  }
LABEL_7:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
