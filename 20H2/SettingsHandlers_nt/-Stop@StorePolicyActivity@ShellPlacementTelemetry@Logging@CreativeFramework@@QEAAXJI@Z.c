/*
 * XREFs of ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x180223494
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x1802240DC (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644544@Z @ 0x1800032EC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800032EC.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BCD7C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BCE68 (-LockExclusive@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ @ 0x18011EDCC (-Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this,
        int a2,
        int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  const struct _tlgProvider_t *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  RTL_SRWLOCK *v15; // rcx
  const struct _tlgProvider_t *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // ecx
  int v20; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+D4h] [rbp-7Ch] BYREF
  __int64 v22; // [rsp+D8h] [rbp-78h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-70h] BYREF
  PSRWLOCK v24; // [rsp+E8h] [rbp-68h] BYREF
  int v25; // [rsp+F0h] [rbp-60h] BYREF
  int v26; // [rsp+F4h] [rbp-5Ch] BYREF
  int v27; // [rsp+F8h] [rbp-58h] BYREF
  int v28; // [rsp+FCh] [rbp-54h] BYREF
  int v29; // [rsp+100h] [rbp-50h] BYREF
  int v30; // [rsp+104h] [rbp-4Ch] BYREF
  __int64 v31; // [rsp+108h] [rbp-48h] BYREF
  __int64 v32; // [rsp+110h] [rbp-40h] BYREF
  __int64 v33; // [rsp+118h] [rbp-38h] BYREF
  __int64 v34; // [rsp+120h] [rbp-30h] BYREF
  __int64 v35; // [rsp+128h] [rbp-28h] BYREF
  __int64 v36; // [rsp+130h] [rbp-20h] BYREF
  __int64 v37; // [rsp+138h] [rbp-18h] BYREF
  __int64 v38; // [rsp+140h] [rbp-10h] BYREF
  __int64 v39; // [rsp+148h] [rbp-8h] BYREF
  __int64 v40; // [rsp+150h] [rbp+0h] BYREF
  char v41[32]; // [rsp+160h] [rbp+10h] BYREF
  PSRWLOCK *v42; // [rsp+180h] [rbp+30h]
  int v43; // [rsp+188h] [rbp+38h]
  int v44; // [rsp+18Ch] [rbp+3Ch]
  int *v45; // [rsp+190h] [rbp+40h]
  int v46; // [rsp+198h] [rbp+48h]
  int v47; // [rsp+19Ch] [rbp+4Ch]
  DWORD *v48; // [rsp+1A0h] [rbp+50h]
  int v49; // [rsp+1A8h] [rbp+58h]
  int v50; // [rsp+1ACh] [rbp+5Ch]
  __int64 *v51; // [rsp+1B0h] [rbp+60h]
  int v52; // [rsp+1B8h] [rbp+68h]
  int v53; // [rsp+1BCh] [rbp+6Ch]
  PSRWLOCK *p_SRWLock; // [rsp+1C0h] [rbp+70h]
  int v55; // [rsp+1C8h] [rbp+78h]
  int v56; // [rsp+1CCh] [rbp+7Ch]

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 < 0 && v7 == *(_DWORD *)(v3 + 84) )
    v8 = v3 + 80;
  else
    v8 = 0LL;
  if ( v8 )
  {
    wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v9 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
    v10 = CreativeFramework::Logging::ShellPlacementLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v33 = *(_QWORD *)(v8 + 104);
      v11 = *(_QWORD *)(v8 + 40);
      v29 = *(_DWORD *)(v8 + 96);
      v34 = *(_QWORD *)(v8 + 88);
      v12 = *(_QWORD *)(v8 + 80);
      v24 = 0LL;
      v13 = *((_QWORD *)this + 6);
      v35 = v12;
      v30 = *(_DWORD *)(v8 + 72);
      v36 = *(_QWORD *)(v8 + 64);
      v20 = *(_DWORD *)(v8 + 24);
      v37 = *(_QWORD *)(v8 + 16);
      v21 = *(_DWORD *)v8;
      v38 = *(_QWORD *)(v8 + 120);
      LODWORD(v22) = *(_DWORD *)(v8 + 56);
      v39 = *(_QWORD *)(v8 + 48);
      LODWORD(SRWLock) = *(_DWORD *)(v8 + 4);
      v31 = v11;
      v27 = *(_DWORD *)(v8 + 60);
      v28 = *(_DWORD *)(v8 + 8);
      v14 = *(_QWORD *)(v8 + 112);
      v25 = a3;
      v26 = a2;
      v32 = v14;
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (unsigned __int8 *)dword_180336E25,
        (const GUID *)(v13 + 8),
        (__int64)v10,
        (__int64)&v24,
        (__int64)&v40,
        (__int64)&SRWLock,
        (const CHAR **)&v39,
        (__int64)&v22,
        (const CHAR **)&v38,
        (__int64)&v21,
        (const WCHAR **)&v37,
        (__int64)&v20,
        (const CHAR **)&v36,
        (__int64)&v30,
        (const CHAR **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v29,
        (const CHAR **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v28,
        (__int64)&v27,
        (const CHAR **)&v31,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
  else
  {
    wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &v24);
    v15 = v24;
    **((_DWORD **)this + 6) = 2;
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
    v16 = CreativeFramework::Logging::ShellPlacementLogging::Provider();
    if ( *(_DWORD *)v16 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 6);
      v56 = 0;
      v53 = 0;
      v50 = 0;
      v19 = *(_DWORD *)(v18 + 76);
      v24 = 0LL;
      v47 = 0;
      v44 = 0;
      v21 = CurrentThreadId;
      p_SRWLock = &SRWLock;
      v51 = &v22;
      v48 = &v21;
      v45 = &v20;
      v20 = v19;
      v42 = &v24;
      v55 = 4;
      v52 = 4;
      v49 = 4;
      v46 = 4;
      LODWORD(SRWLock) = a3;
      LODWORD(v22) = a2;
      v43 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v16,
        (unsigned __int8 *)dword_180336F89,
        (const GUID *)(v18 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v41);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)((char *)this + 8));
}
