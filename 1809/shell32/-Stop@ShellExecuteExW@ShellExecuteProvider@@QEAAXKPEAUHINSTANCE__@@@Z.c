/*
 * XREFs of ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18004600C
 * Callers:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18004624C (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801BCFE4 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::Stop(
        ShellExecuteProvider::ShellExecuteExW *this,
        int a2,
        HINSTANCE a3)
{
  int *v3; // rsi
  int v6; // eax
  int *v7; // rsi
  RTL_SRWLOCK *v8; // rcx
  __int64 v9; // rsi
  int v10; // ecx
  const GUID *v11; // r8
  REGHANDLE v12; // rcx
  __int64 v13; // rcx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD CurrentThreadId; // [rsp+50h] [rbp-B0h] BYREF
  HINSTANCE v32; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A0h] BYREF
  HINSTANCE v34; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  void *v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  int *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  int *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  HINSTANCE *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  _BYTE v50[32]; // [rsp+E0h] [rbp-20h] BYREF
  int *v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  _BYTE v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  _BYTE v56[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  _BYTE v59[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v60; // [rsp+160h] [rbp+60h]
  __int64 v61; // [rsp+168h] [rbp+68h]
  _BYTE v62[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v63; // [rsp+180h] [rbp+80h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  _BYTE v65[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v66[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v67; // [rsp+1B0h] [rbp+B0h]
  __int64 v68; // [rsp+1B8h] [rbp+B8h]
  _BYTE v69[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v70[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v71; // [rsp+1E0h] [rbp+E0h]
  __int64 v72; // [rsp+1E8h] [rbp+E8h]
  int *v73; // [rsp+1F0h] [rbp+F0h]
  __int64 v74; // [rsp+1F8h] [rbp+F8h]
  _BYTE v75[16]; // [rsp+200h] [rbp+100h] BYREF
  int *v76; // [rsp+210h] [rbp+110h]
  __int64 v77; // [rsp+218h] [rbp+118h]
  HINSTANCE *v78; // [rsp+220h] [rbp+120h]
  __int64 v79; // [rsp+228h] [rbp+128h]
  int v80; // [rsp+278h] [rbp+178h] BYREF

  v80 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  if ( v7 )
  {
    wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    if ( **(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                         v13,
                         lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                     + 8) > 4u )
    {
      v14 = (const CHAR *)*((_QWORD *)v7 + 6);
      v23 = v7[1];
      v51 = &v23;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      v15 = (const CHAR *)*((_QWORD *)v7 + 15);
      v54 = v7 + 14;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v15);
      v16 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v24 = *v7;
      v57 = &v24;
      v58 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      v17 = (const CHAR *)*((_QWORD *)v7 + 8);
      v25 = v7[6];
      v60 = &v25;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v17);
      v18 = (const CHAR *)*((_QWORD *)v7 + 10);
      v26 = v7[18];
      v63 = &v26;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v7 + 11));
      v19 = (const CHAR *)*((_QWORD *)v7 + 13);
      v27 = v7[24];
      v67 = &v27;
      v68 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v7 + 14));
      v20 = v7[2];
      v21 = (const CHAR *)*((_QWORD *)v7 + 5);
      v71 = &v28;
      v29 = v7[15];
      v28 = v20;
      v73 = &v29;
      v72 = 4LL;
      v74 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v75, v21);
      v77 = 4LL;
      v78 = &v32;
      v76 = &v80;
      v32 = a3;
      v79 = 8LL;
      TlgWrite(v22, &unk_1805E722E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)v50);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v8 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
    v9 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v8,
                       lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v9 > 4u )
    {
      v10 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v42 = &v30;
      v30 = v10;
      v43 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v46 = &v80;
      v48 = &v34;
      v45 = 4LL;
      v47 = 4LL;
      v34 = a3;
      v49 = 8LL;
      v11 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = *(unsigned __int16 **)(v9 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805E71D9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v12 = *(_QWORD *)(v9 + 32);
      EventDescriptor.Keyword = 0LL;
      v37 = *UserData;
      v39 = &unk_1805E71E4;
      v38 = 2;
      v40 = 73;
      v41 = 1;
      EtwEventWriteTransfer(v12, &EventDescriptor, v11, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
