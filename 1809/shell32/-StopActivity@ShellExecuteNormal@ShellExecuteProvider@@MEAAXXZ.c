/*
 * XREFs of ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x180045760
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18004624C (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801BCFE4 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteNormal::StopActivity(ShellExecuteProvider::ShellExecuteNormal *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rdi
  int v7; // ecx
  DWORD CurrentThreadId; // eax
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  int v16; // ecx
  const WCHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  int v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v31; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h]
  void *v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+8Ch] [rbp-74h]
  int *v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  DWORD *v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+ACh] [rbp-54h]
  char v46[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  char v50[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v51; // [rsp+F0h] [rbp-10h]
  int v52; // [rsp+F8h] [rbp-8h]
  int v53; // [rsp+FCh] [rbp-4h]
  char v54[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v55; // [rsp+110h] [rbp+10h]
  int v56; // [rsp+118h] [rbp+18h]
  int v57; // [rsp+11Ch] [rbp+1Ch]
  char v58[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v59; // [rsp+130h] [rbp+30h]
  int v60; // [rsp+138h] [rbp+38h]
  int v61; // [rsp+13Ch] [rbp+3Ch]
  char v62[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v63; // [rsp+150h] [rbp+50h]
  int v64; // [rsp+158h] [rbp+58h]
  int v65; // [rsp+15Ch] [rbp+5Ch]
  char v66[16]; // [rsp+160h] [rbp+60h] BYREF
  char v67[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v68; // [rsp+180h] [rbp+80h]
  int v69; // [rsp+188h] [rbp+88h]
  int v70; // [rsp+18Ch] [rbp+8Ch]
  char v71[16]; // [rsp+190h] [rbp+90h] BYREF
  char v72[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v12 = wil::details::static_lazy<ShellExecuteProvider>::get(
            v11,
            lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v12 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x400000000000uLL) )
    {
      v13 = v4[1];
      v14 = (const CHAR *)*((_QWORD *)v4 + 6);
      v49 = 0;
      v25 = v13;
      v47 = &v25;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 15);
      v53 = 0;
      v51 = v4 + 14;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v15);
      v16 = *v4;
      v17 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v57 = 0;
      v26 = v16;
      v55 = &v26;
      v56 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v17);
      v18 = v4[6];
      v19 = (const CHAR *)*((_QWORD *)v4 + 8);
      v61 = 0;
      v27 = v18;
      v59 = &v27;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v19);
      v20 = v4[18];
      v21 = (const CHAR *)*((_QWORD *)v4 + 10);
      v65 = 0;
      v28 = v20;
      v63 = &v28;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v4 + 11));
      v22 = v4[24];
      v23 = (const CHAR *)*((_QWORD *)v4 + 13);
      v70 = 0;
      v29 = v22;
      v68 = &v29;
      v69 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v23);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCWSTR *)v4 + 14));
      TlgWrite(v24, &unk_1805E75D9, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v46);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v5,
                       lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v6 > 5u
      && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
    {
      v7 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v42 = 0;
      v40 = &v30;
      v30 = v7;
      v41 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v45 = 0;
      v31 = CurrentThreadId;
      v43 = &v31;
      v44 = 4;
      v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v6 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805E76E3 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v6 + 32);
      EventDescriptor.Keyword = 0x400000000000LL;
      v35 = *UserData;
      v37 = &unk_1805E76EE;
      v36 = 2;
      v38 = 55;
      v39 = 1;
      EtwEventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteNormal *)((char *)this + 8));
}
