/*
 * XREFs of ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x1800464EC
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180046330 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800467B4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801BCFE4 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall FileExplorerTelemetry::AreAllItemsAvailable::Stop(__int64 a1, int a2, int a3)
{
  int *v3; // rdi
  int v6; // eax
  int *v7; // rdi
  RTL_SRWLOCK *v8; // rcx
  const struct _TlgProvider_t *v9; // rdi
  int v10; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+34h] [rbp-CCh] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  DWORD *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  int *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  int *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  char v36[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  char v39[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  char v42[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  char v45[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  char v48[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  char v51[16]; // [rsp+160h] [rbp+60h] BYREF
  char v52[16]; // [rsp+170h] [rbp+70h] BYREF
  DWORD *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]
  char v55[16]; // [rsp+190h] [rbp+90h] BYREF
  char v56[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+1B0h] [rbp+B0h]
  __int64 v58; // [rsp+1B8h] [rbp+B8h]
  int *v59; // [rsp+1C0h] [rbp+C0h]
  __int64 v60; // [rsp+1C8h] [rbp+C8h]
  int v61; // [rsp+220h] [rbp+120h] BYREF

  v61 = a3;
  v3 = *(int **)(a1 + 48);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  if ( v7 )
  {
    wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v13 = wil::details::static_lazy<FileExplorerLogging>::get(
            v12,
            lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v13 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v13 + 8), 0x200000000000uLL) )
    {
      v14 = (const CHAR *)*((_QWORD *)v7 + 6);
      v24 = v7[1];
      v37 = &v24;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v14);
      v15 = (const CHAR *)*((_QWORD *)v7 + 15);
      v40 = v7 + 14;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v15);
      v16 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v25 = *v7;
      v43 = &v25;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v16);
      v17 = (const CHAR *)*((_QWORD *)v7 + 8);
      v26 = v7[6];
      v46 = &v26;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v17);
      v18 = (const CHAR *)*((_QWORD *)v7 + 10);
      v21 = v7[18];
      v49 = &v21;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v7 + 11));
      v19 = (const CHAR *)*((_QWORD *)v7 + 13);
      v22 = v7[24];
      v53 = &v22;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v7 + 14));
      LODWORD(SRWLock) = a2;
      p_SRWLock = &SRWLock;
      v58 = 4LL;
      v59 = &v61;
      v60 = 4LL;
      TlgWrite(v20, &unk_1805EB478, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)v36);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
    v8 = SRWLock;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
    v9 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                             v8,
                                             lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                         + 8);
    if ( *(_DWORD *)v9 > 5u
      && (*((_QWORD *)v9 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v9 + 3) & 0x200000000000LL) == *((_QWORD *)v9 + 3) )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v28 = &SRWLock;
      LODWORD(SRWLock) = v10;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v22 = CurrentThreadId;
      v21 = a2;
      v30 = &v22;
      v32 = &v21;
      v34 = &v61;
      v33 = 4LL;
      v35 = 4LL;
      TlgWrite(v9, &unk_1805EB5A7, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
