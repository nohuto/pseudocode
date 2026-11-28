/*
 * XREFs of ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18005EB7C
 * Callers:
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CB60 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18005EF50 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644543@Z @ 0x1801DAE10 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1801DAE10.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801E0C7C (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::Stop(
        ShellExecuteProvider::ShellExecuteExW *this,
        int a2,
        __int64 a3)
{
  int *v3; // rsi
  int v7; // eax
  int *v8; // rsi
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // eax
  REGHANDLE v14; // rcx
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned int v19; // [rsp+D0h] [rbp-80h] BYREF
  int v20; // [rsp+D4h] [rbp-7Ch] BYREF
  int v21; // [rsp+D8h] [rbp-78h] BYREF
  int v22; // [rsp+DCh] [rbp-74h] BYREF
  int v23; // [rsp+E0h] [rbp-70h] BYREF
  int v24; // [rsp+E4h] [rbp-6Ch] BYREF
  int v25; // [rsp+E8h] [rbp-68h] BYREF
  int v26; // [rsp+ECh] [rbp-64h] BYREF
  int v27; // [rsp+F0h] [rbp-60h] BYREF
  int v28; // [rsp+F4h] [rbp-5Ch] BYREF
  DWORD v29; // [rsp+F8h] [rbp-58h] BYREF
  int v30; // [rsp+FCh] [rbp-54h] BYREF
  __int64 v31; // [rsp+100h] [rbp-50h] BYREF
  __int64 v32; // [rsp+108h] [rbp-48h] BYREF
  __int64 v33; // [rsp+110h] [rbp-40h] BYREF
  __int64 v34; // [rsp+118h] [rbp-38h] BYREF
  __int64 v35; // [rsp+120h] [rbp-30h] BYREF
  __int64 v36; // [rsp+128h] [rbp-28h] BYREF
  __int64 v37; // [rsp+130h] [rbp-20h] BYREF
  __int64 v38; // [rsp+138h] [rbp-18h] BYREF
  __int64 v39; // [rsp+140h] [rbp-10h] BYREF
  __int64 v40; // [rsp+148h] [rbp-8h] BYREF
  __int64 v41; // [rsp+150h] [rbp+0h] BYREF
  __int64 v42; // [rsp+158h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+10h] BYREF
  __int64 v44; // [rsp+168h] [rbp+18h] BYREF
  _QWORD v45[2]; // [rsp+170h] [rbp+20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+180h] [rbp+30h] BYREF
  unsigned __int16 *UserData; // [rsp+190h] [rbp+40h] BYREF
  int v48; // [rsp+198h] [rbp+48h]
  int v49; // [rsp+19Ch] [rbp+4Ch]
  void *v50; // [rsp+1A0h] [rbp+50h]
  int v51; // [rsp+1A8h] [rbp+58h]
  int v52; // [rsp+1ACh] [rbp+5Ch]
  _QWORD *v53; // [rsp+1B0h] [rbp+60h]
  int v54; // [rsp+1B8h] [rbp+68h]
  int v55; // [rsp+1BCh] [rbp+6Ch]
  int *v56; // [rsp+1C0h] [rbp+70h]
  int v57; // [rsp+1C8h] [rbp+78h]
  int v58; // [rsp+1CCh] [rbp+7Ch]
  DWORD *v59; // [rsp+1D0h] [rbp+80h]
  int v60; // [rsp+1D8h] [rbp+88h]
  int v61; // [rsp+1DCh] [rbp+8Ch]
  int *v62; // [rsp+1E0h] [rbp+90h]
  int v63; // [rsp+1E8h] [rbp+98h]
  int v64; // [rsp+1ECh] [rbp+9Ch]
  __int64 *v65; // [rsp+1F0h] [rbp+A0h]
  int v66; // [rsp+1F8h] [rbp+A8h]
  int v67; // [rsp+1FCh] [rbp+ACh]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  if ( v8 )
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v16 = *(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                         v15,
                         _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v16 > 4u )
    {
      v32 = *((_QWORD *)v8 + 5);
      v21 = v8[15];
      v22 = v8[2];
      v33 = *((_QWORD *)v8 + 14);
      v34 = *((_QWORD *)v8 + 13);
      v23 = v8[24];
      v35 = *((_QWORD *)v8 + 11);
      v17 = *((_QWORD *)v8 + 10);
      v42 = 0LL;
      v18 = *((_QWORD *)this + 6);
      v36 = v17;
      v24 = v8[18];
      v37 = *((_QWORD *)v8 + 8);
      v25 = v8[6];
      v38 = *((_QWORD *)v8 + 2);
      v26 = *v8;
      v39 = *((_QWORD *)v8 + 15);
      v27 = v8[14];
      v40 = *((_QWORD *)v8 + 6);
      v19 = v8[1];
      v31 = a3;
      v20 = a2;
      v41 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (int)v16,
        (int)&dword_180613014,
        v18 + 8,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v19,
        (__int64)&v40,
        (__int64)&v27,
        (__int64)&v39,
        (__int64)&v26,
        (__int64)&v38,
        (__int64)&v25,
        (__int64)&v37,
        (__int64)&v24,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v23,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v32,
        (__int64)&v20,
        (__int64)&v31);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v9 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v9 )
    {
      v45[1] = ReleaseSRWLockExclusive;
      ReleaseSRWLockExclusive(v9);
    }
    v10 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                        v9,
                        _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *(_DWORD *)v10 > 4u )
    {
      v44 = a3;
      v28 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 6);
      v67 = 0;
      v64 = 0;
      v61 = 0;
      v58 = 0;
      v55 = 0;
      EventDescriptor.Keyword = 0LL;
      v29 = CurrentThreadId;
      v13 = *(_DWORD *)(v12 + 76);
      v45[0] = 0LL;
      v30 = v13;
      v65 = &v44;
      v62 = &v28;
      v59 = &v29;
      v56 = &v30;
      v53 = v45;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = *(unsigned __int16 **)(v10 + 8);
      v66 = 8;
      v63 = 4;
      v60 = 4;
      v57 = 4;
      v54 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v48 = *UserData;
      v50 = &unk_180612FBA;
      v49 = 2;
      v14 = *(_QWORD *)(v10 + 32);
      v51 = 89;
      v52 = 1;
      v19 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(v14, &EventDescriptor, (LPCGUID)(v12 + 8), 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
