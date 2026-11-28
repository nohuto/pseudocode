/*
 * XREFs of ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801ECE88
 * Callers:
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D3058 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456@Z @ 0x180002EC0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180002EC0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@@Z @ 0x180003228 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@@-$_tlgWriteTempl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BD54C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BD638 (-LockExclusive@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     ?Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1801EC2B4 (-Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::Stop(__int64 a1, _QWORD *a2)
{
  int *v2; // rbx
  int v5; // eax
  int *v6; // rbx
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  int v9; // edx
  int v10; // r8d
  __int64 v11; // r9
  int v12; // r10d
  int v13; // r11d
  int v14; // r14d
  int v15; // r15d
  __int64 v16; // rax
  const GUID *v17; // r8
  const struct _tlgProvider_t *v18; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // ecx
  int v23; // [rsp+C0h] [rbp-80h] BYREF
  int v24; // [rsp+C4h] [rbp-7Ch] BYREF
  int v25; // [rsp+C8h] [rbp-78h] BYREF
  int v26; // [rsp+CCh] [rbp-74h] BYREF
  int v27; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+100h] [rbp-40h] BYREF
  __int64 v34; // [rsp+108h] [rbp-38h] BYREF
  __int64 v35; // [rsp+110h] [rbp-30h] BYREF
  __int64 v36; // [rsp+118h] [rbp-28h] BYREF
  __int64 v37; // [rsp+120h] [rbp-20h] BYREF
  __int64 v38; // [rsp+128h] [rbp-18h] BYREF
  __int64 v39; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+170h] [rbp+30h] BYREF
  __int64 v41; // [rsp+180h] [rbp+40h] BYREF
  __int64 v42; // [rsp+188h] [rbp+48h] BYREF

  v2 = *(int **)(a1 + 48);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v7 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v6 )
  {
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v8 = LanguageComponentsInstallerTelemetryProvider::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = v6[15];
      v10 = v6[2];
      v11 = (unsigned int)v6[24];
      v12 = v6[18];
      v13 = v6[6];
      v14 = *v6;
      v15 = v6[1];
      if ( a2[3] >= 8uLL )
        a2 = (_QWORD *)*a2;
      v16 = *((_QWORD *)v6 + 5);
      v28 = 0LL;
      v30 = v16;
      v31 = *((_QWORD *)v6 + 14);
      v32 = *((_QWORD *)v6 + 13);
      v33 = *((_QWORD *)v6 + 11);
      v34 = *((_QWORD *)v6 + 10);
      v35 = *((_QWORD *)v6 + 8);
      v36 = *((_QWORD *)v6 + 2);
      v37 = *((_QWORD *)v6 + 15);
      v26 = v6[14];
      v38 = *((_QWORD *)v6 + 6);
      LODWORD(v41) = v10;
      v17 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      LODWORD(SRWLock) = v9;
      v29 = (__int64)a2;
      LODWORD(v42) = v11;
      v23 = v12;
      v24 = v13;
      v25 = v14;
      v27 = v15;
      v39 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (__int64)v8,
        (unsigned __int8 *)dword_1803329EB,
        v17,
        v11,
        (__int64)&v28,
        (__int64)&v39,
        (__int64)&v27,
        (const CHAR **)&v38,
        (__int64)&v26,
        (const CHAR **)&v37,
        (__int64)&v25,
        (const WCHAR **)&v36,
        (__int64)&v24,
        (const CHAR **)&v35,
        (__int64)&v23,
        (const CHAR **)&v34,
        (const WCHAR **)&v33,
        (__int64)&v42,
        (const CHAR **)&v32,
        (const WCHAR **)&v31,
        (__int64)&v41,
        (__int64)&SRWLock,
        (const CHAR **)&v30,
        (const WCHAR **)&v29);
    }
  }
  else
  {
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v18 = LanguageComponentsInstallerTelemetryProvider::Provider();
    if ( *(_DWORD *)v18 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v21 = *(_QWORD *)(a1 + 48);
      v22 = *(_DWORD *)(v21 + 76);
      if ( a2[3] >= 8uLL )
        a2 = (_QWORD *)*a2;
      v28 = 0LL;
      LODWORD(SRWLock) = CurrentThreadId;
      LODWORD(v41) = v22;
      v42 = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (__int64)v18,
        (unsigned __int8 *)dword_180332430,
        (const GUID *)(v21 + 8),
        v20,
        (__int64)&v28,
        (__int64)&v41,
        (__int64)&SRWLock,
        (const WCHAR **)&v42);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
