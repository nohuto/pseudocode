/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180052200
 * Callers:
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180111588 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180119550 (-QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIA.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1801A59B8 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1801A5DC8 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1801A6BF8 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180032FE8 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800330EC (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180033244 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     AssocCreateElement @ 0x180068840 (AssocCreateElement.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008D198 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18008D288 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18008F9F8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800966C0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800ABEE4 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180105268 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     atexit @ 0x1801063CC (atexit.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180113364 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A1D28 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1801A21EC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801A47D8 (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A6EA0 (-_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A6EF8 (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A6F5C (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1801A6FC0 (-_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180202AA0 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  int CurrentUserDefault; // ebx
  DWORD CurrentProcessId; // eax
  char *v10; // rax
  wil::details *v11; // rcx
  char *v12; // rdi
  int *v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  DWORD v16; // r14d
  unsigned __int64 v17; // r8
  _QWORD *v18; // rcx
  signed __int64 *v19; // rdi
  int UserAssociationChoice; // eax
  char v21; // al
  __int64 v22; // rdx
  volatile signed __int32 *v23; // rdx
  PSRWLOCK v24; // rcx
  HANDLE ProcessHeap; // rax
  signed __int64 v27; // rax
  unsigned __int16 **v28; // r14
  PVOID v29; // r8
  ULONGLONG *v30; // r9
  GUID v31; // xmm0
  DWORD CurrentThreadId; // eax
  const GUID *v33; // rax
  signed int Error; // eax
  int v35; // r13d
  char v36; // di
  __int64 v37; // rdx
  void *v38; // rsi
  HANDLE v39; // rax
  HANDLE v40; // rax
  _QWORD *v41; // rax
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  unsigned int *UserData; // [rsp+30h] [rbp-D8h]
  int v44; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v45; // [rsp+3Ch] [rbp-CCh] BYREF
  enum ASSOCIATIONTYPE v46; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v47[3]; // [rsp+44h] [rbp-C4h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID Context; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v50; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+70h] [rbp-98h] BYREF
  BOOL fPending[2]; // [rsp+78h] [rbp-90h] BYREF
  HANDLE v53; // [rsp+80h] [rbp-88h] BYREF
  __int64 v54; // [rsp+88h] [rbp-80h] BYREF
  void **v55; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v56[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-58h]
  DWORD v58; // [rsp+B8h] [rbp-50h]
  int *v59; // [rsp+C0h] [rbp-48h]
  int *v60; // [rsp+C8h] [rbp-40h]
  int v61; // [rsp+D0h] [rbp-38h] BYREF
  char v62; // [rsp+D4h] [rbp-34h]
  char v63[32]; // [rsp+D8h] [rbp-30h] BYREF
  int v64; // [rsp+F8h] [rbp-10h] BYREF
  const char *v65; // [rsp+100h] [rbp-8h]
  LPVOID v66; // [rsp+108h] [rbp+0h]
  char v67; // [rsp+110h] [rbp+8h]
  __int64 v68; // [rsp+118h] [rbp+10h]
  char v69[144]; // [rsp+120h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+1B0h] [rbp+A8h]
  __int64 v71; // [rsp+1B8h] [rbp+B0h]
  __int64 v72; // [rsp+1C0h] [rbp+B8h]
  void *v73; // [rsp+1C8h] [rbp+C0h] BYREF
  GUID ProviderId; // [rsp+1D8h] [rbp+D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned __int16 *v76; // [rsp+1F8h] [rbp+F0h] BYREF
  int v77; // [rsp+200h] [rbp+F8h]
  int v78; // [rsp+204h] [rbp+FCh]
  void *v79; // [rsp+208h] [rbp+100h]
  int v80; // [rsp+210h] [rbp+108h]
  int v81; // [rsp+214h] [rbp+10Ch]
  void *v82; // [rsp+218h] [rbp+110h]
  __int64 v83; // [rsp+220h] [rbp+118h]
  DWORD *v84; // [rsp+228h] [rbp+120h]
  __int64 v85; // [rsp+230h] [rbp+128h]
  const WCHAR *v86; // [rsp+238h] [rbp+130h]
  __int64 v87; // [rsp+240h] [rbp+138h]
  char v88[16]; // [rsp+248h] [rbp+140h] BYREF
  enum ASSOCIATIONTYPE *v89; // [rsp+258h] [rbp+150h]
  __int64 v90; // [rsp+260h] [rbp+158h]
  _DWORD *v91; // [rsp+268h] [rbp+160h]
  __int64 v92; // [rsp+270h] [rbp+168h]
  WCHAR ImageFileName[264]; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 v94[264]; // [rsp+488h] [rbp+380h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6E0h] [rbp+5D8h]

  CurrentUserDefault = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)CurrentUserDefault;
  *a5 = 0LL;
  ImageFileName[0] = 0;
  CurrentProcessId = GetCurrentProcessId();
  v10 = (char *)OpenProcess(0x410u, 0, CurrentProcessId);
  v53 = v10;
  v12 = v10;
  if ( v10 )
  {
    if ( K32GetProcessImageFileNameW(v10, ImageFileName, 0x104u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v53 = 0LL;
      if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\openwithtelemetry.h",
        (const char *)(unsigned int)Error,
        UserDataCount);
      CAutoHandle<void *>::~CAutoHandle<void *>(&v53);
    }
  }
  else
  {
    wil::details::GetLastErrorFailHr(v11);
    CAutoHandle<void *>::~CAutoHandle<void *>(&v53);
  }
  v56[0] = 0LL;
  v56[1] = &v55;
  v57 = 0LL;
  v59 = &v64;
  v58 = 0;
  v60 = &v61;
  v61 = 0;
  v65 = "QueryCurrentDefaultActivity";
  v62 = 0;
  v67 = 0;
  v64 = 0;
  v66 = 0LL;
  v68 = 1LL;
  lpMem = 0LL;
  memset_0(v69, 0, sizeof(v69));
  v13 = v60;
  v73 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  SRWLock[1] = 0LL;
  v55 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, fPending, &Context) && fPending[0] )
  {
    Context = &qword_18067DA10;
    qword_18067DA10 = &Shell32Logging::`vftable';
    CallbackContext = &`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    v28 = (unsigned __int16 **)CallbackContext;
    qword_18067DA18 = (__int64)CallbackContext;
    byte_18067DA20 = 1;
    v29 = CallbackContext;
    v30 = (ULONGLONG *)((char *)CallbackContext + 32);
    v31 = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
    *((_QWORD *)CallbackContext + 5) = 0LL;
    ProviderId = v31;
    v28[6] = 0LL;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, v29, v30) )
      EtwEventSetInformation((REGHANDLE)v28[4], (EVENT_INFO_CLASS)2, v28[1], *v28[1]);
    dword_18067DA24 = 1;
    (*(void (__fastcall **)(void *))(qword_18067DA10 + 8LL))(&qword_18067DA10);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &qword_18067DA10);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v13 + 2));
  }
  else
  {
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
  }
  *v13 = 1;
  v50 = 0LL;
  if ( InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending[1], &v50) && fPending[1] )
  {
    v50 = &qword_18067DA10;
    qword_18067DA10 = &Shell32Logging::`vftable';
    CallbackContext = &`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_18067DA10,
      (const struct _TlgProvider_t *const)CallbackContext);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &qword_18067DA10);
  }
  v14 = *((_QWORD *)v50 + 1);
  if ( *(_DWORD *)v14 > 5u )
  {
    v83 = 8LL;
    v82 = &`ShellExecuteProvider::ShellExecuteNormal::StopActivity'::`28'::_TlgActivityPrivacyTag;
    CurrentThreadId = GetCurrentThreadId();
    v85 = 4LL;
    v45 = CurrentThreadId;
    v87 = 2LL;
    v84 = &v45;
    v86 = &pszStart;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v88, a2);
    v46 = a3;
    v89 = &v46;
    v91 = v47;
    v90 = 4LL;
    v47[0] = a4;
    v92 = 4LL;
    v33 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v55);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v76 = *(unsigned __int16 **)(v14 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v77 = *v76;
    v79 = &unk_1805E8BB5;
    v78 = 2;
    v80 = 114;
    v81 = 1;
    v47[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      *(_QWORD *)(v14 + 32),
      &EventDescriptor,
      (LPCGUID)(v60 + 2),
      v33,
      8u,
      (PEVENT_DATA_DESCRIPTOR)&v76);
  }
  if ( !v58 )
  {
    v15 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_72;
    v16 = GetCurrentThreadId();
    v17 = v16 % 0xAuLL;
    v18 = *(_QWORD **)(v15 + 8 * v17);
    v19 = (signed __int64 *)(v15 + 8 * v17);
    if ( v18 )
    {
      while ( *((_DWORD *)v18 + 2) != v16 )
      {
        v18 = (_QWORD *)v18[2];
        if ( !v18 )
          goto LABEL_43;
      }
      goto LABEL_20;
    }
LABEL_43:
    ProcessHeap = GetProcessHeap();
    v18 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    if ( v18 )
    {
      *((_DWORD *)v18 + 2) = v16;
      *v18 = 0LL;
      v18[2] = 0LL;
      _m_prefetchw(v19);
      do
      {
        v27 = *v19;
        v18[2] = *v19;
      }
      while ( v27 != _InterlockedCompareExchange64(v19, (signed __int64)v18, v27) );
    }
    else
    {
LABEL_72:
      v18 = 0LL;
    }
LABEL_20:
    v56[0] = v18;
    if ( v18 )
    {
      v57 = *v18;
      *v18 = v56;
      v58 = GetCurrentThreadId();
    }
  }
  switch ( a4 )
  {
    case AL_USER:
      if ( a3 == AT_MIMETYPE )
      {
        *a5 = 0LL;
        CurrentUserDefault = StringCchPrintfW(
                               v94,
                               0x104uLL,
                               L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
                               a2);
        if ( CurrentUserDefault < 0 )
          break;
        UserAssociationChoice = SHRegAllocData(HKEY_CURRENT_USER, v94, L"Progid", 2, (void **)a5, UserData);
        goto LABEL_26;
      }
      if ( a3 == AT_FILEEXTENSION )
      {
        UserAssociationChoice = GetUserAssociationChoice(0LL, a2, 0LL, a5);
        goto LABEL_26;
      }
      v35 = a3 - 1;
      if ( !v35 )
      {
        UserAssociationChoice = GetUserAssociationChoice(1LL, a2, 0LL, a5);
        goto LABEL_26;
      }
      if ( v35 == 1 )
      {
        UserAssociationChoice = _QueryStartMenuClient(HKEY_CURRENT_USER, a2, a5);
        goto LABEL_26;
      }
      break;
    case AL_MACHINE:
      goto LABEL_75;
    case AL_EFFECTIVE:
      if ( (unsigned int)(a3 - 2) > 1 )
      {
        v54 = 0LL;
        CurrentUserDefault = AssocCreateElement(
                               &CLSID_AssocProgidElementIgnoreUnknown,
                               &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                               &v51);
        if ( CurrentUserDefault >= 0 )
        {
          CurrentUserDefault = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v51 + 32LL))(
                                 v51,
                                 a2);
          if ( CurrentUserDefault >= 0 )
            CurrentUserDefault = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v51)(
                                   v51,
                                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                   &v54);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        }
        if ( CurrentUserDefault >= 0 )
          CurrentUserDefault = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v54 + 24LL))(
                                 v54,
                                 458756LL,
                                 0LL,
                                 a5);
        if ( v54 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        break;
      }
      CurrentUserDefault = _QueryCurrentUserDefault(a2, a3, a5);
      if ( CurrentUserDefault != -2147024894 )
        goto LABEL_61;
      CurrentUserDefault = _QueryCurrentHKCUMachineDefault(a2, a3, a5);
      if ( CurrentUserDefault < 0 )
      {
LABEL_75:
        UserAssociationChoice = _QueryCurrentHKLMMachineDefault(a2, a3, a5);
LABEL_26:
        CurrentUserDefault = UserAssociationChoice;
      }
      break;
    default:
      goto LABEL_61;
  }
  if ( CurrentUserDefault == -2147024894 )
  {
LABEL_28:
    v21 = 0;
    goto LABEL_29;
  }
LABEL_61:
  if ( CurrentUserDefault == -2147023741 )
    goto LABEL_28;
  v21 = 1;
LABEL_29:
  v22 = (unsigned int)CurrentUserDefault;
  if ( !v21 )
    v22 = 0LL;
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v55, v22);
  v23 = (volatile signed __int32 *)v73;
  v55 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  if ( !v73 )
    goto LABEL_32;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v55,
    SRWLock);
  v23 = (volatile signed __int32 *)v73;
  if ( v73 && *(_DWORD *)v73 == 1 )
  {
    v36 = 1;
  }
  else
  {
    v36 = 0;
    wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v73);
    v23 = (volatile signed __int32 *)v73;
  }
  v24 = SRWLock[0];
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
    v23 = (volatile signed __int32 *)v73;
  }
  if ( v36 )
  {
LABEL_32:
    v24 = (PSRWLOCK)v60;
    if ( *v60 == 1 )
    {
      v44 = v60[21];
      v37 = 2147942974LL;
      if ( v44 < 0 )
        v37 = (unsigned int)v44;
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v60,
        v37,
        &v44);
      wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        &v55,
        (unsigned int)v44);
      v23 = (volatile signed __int32 *)v73;
    }
  }
  if ( v23 )
  {
    if ( _InterlockedExchangeAdd(v23, 0xFFFFFFFF) == 1 )
    {
      v38 = v73;
      if ( v73 )
      {
        wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>((_DWORD *)v73 + 2);
        operator delete(v38, 0x100uLL);
      }
    }
    v73 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v39 = GetProcessHeap();
      HeapFree(v39, 0, lpMem);
    }
    lpMem = 0LL;
    v71 = 0LL;
  }
  if ( v67 )
  {
    v40 = GetProcessHeap();
    HeapFree(v40, 0, v66);
    v67 = 0;
  }
  v66 = 0LL;
  if ( v61 == 1 )
  {
    v61 = 2;
    v41 = wil::details::static_lazy<OpenWithLogging>::get(
            (__int64)v24,
            lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v41[1], v63);
  }
  v61 = 3;
  if ( v58 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v56);
  if ( CurrentUserDefault == -2147024894 )
    return 2147943555LL;
  return (unsigned int)CurrentUserDefault;
}
