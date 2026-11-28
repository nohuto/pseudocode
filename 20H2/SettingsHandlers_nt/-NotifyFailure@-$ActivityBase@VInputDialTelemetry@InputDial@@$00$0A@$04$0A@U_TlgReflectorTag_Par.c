/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801B8F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180001674 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1800019C8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_1800019C8.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18000D418 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BCE68 (-LockExclusive@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18019C744 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  int v4; // edx
  bool v5; // zf
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // r8
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  int v12; // eax
  int v14; // [rsp+B0h] [rbp-80h] BYREF
  int v15; // [rsp+B4h] [rbp-7Ch] BYREF
  int v16; // [rsp+B8h] [rbp-78h] BYREF
  int v17; // [rsp+BCh] [rbp-74h] BYREF
  int v18; // [rsp+C0h] [rbp-70h] BYREF
  int v19; // [rsp+C4h] [rbp-6Ch] BYREF
  int v20; // [rsp+C8h] [rbp-68h] BYREF
  int v21; // [rsp+CCh] [rbp-64h] BYREF
  int v22; // [rsp+D0h] [rbp-60h] BYREF
  int v23; // [rsp+D4h] [rbp-5Ch] BYREF
  const WCHAR *v24; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+100h] [rbp-30h] BYREF
  __int64 v30; // [rsp+108h] [rbp-28h] BYREF
  __int64 v31; // [rsp+110h] [rbp-20h] BYREF
  __int64 v32; // [rsp+118h] [rbp-18h] BYREF
  __int64 v33; // [rsp+120h] [rbp-10h] BYREF
  __int64 v34; // [rsp+128h] [rbp-8h] BYREF
  __int64 v35; // [rsp+130h] [rbp+0h] BYREF
  __int64 v36; // [rsp+138h] [rbp+8h] BYREF
  __int64 v37; // [rsp+140h] [rbp+10h] BYREF
  __int64 v38; // [rsp+148h] [rbp+18h] BYREF
  __int64 v39; // [rsp+150h] [rbp+20h] BYREF
  __int64 v40; // [rsp+158h] [rbp+28h] BYREF
  __int64 v41; // [rsp+160h] [rbp+30h] BYREF
  __int64 v42; // [rsp+168h] [rbp+38h] BYREF
  PSRWLOCK SRWLock; // [rsp+170h] [rbp+40h] BYREF
  __int64 v44; // [rsp+1A0h] [rbp+70h] BYREF
  __int64 v45; // [rsp+1A8h] [rbp+78h] BYREF
  __int64 v46; // [rsp+1B0h] [rbp+80h] BYREF
  __int64 v47; // [rsp+1B8h] [rbp+88h] BYREF

  v4 = a2[2];
  v5 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == v4;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = v4;
  if ( v5 )
  {
    v8 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v8 > 2u )
    {
      v9 = *((_QWORD *)a2 + 5);
      v10 = *(_QWORD *)(a1 + 48);
      v18 = a2[24];
      v36 = *((_QWORD *)a2 + 11);
      v37 = *((_QWORD *)a2 + 10);
      v19 = a2[18];
      v38 = *((_QWORD *)a2 + 8);
      v20 = a2[6];
      v39 = *((_QWORD *)a2 + 2);
      v21 = *a2;
      v40 = *((_QWORD *)a2 + 15);
      v22 = a2[14];
      v41 = *((_QWORD *)a2 + 6);
      v23 = a2[1];
      v33 = v9;
      v16 = a2[15];
      v17 = a2[2];
      v34 = *((_QWORD *)a2 + 14);
      v35 = *((_QWORD *)a2 + 13);
      v42 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v8,
        (unsigned __int8 *)dword_18032EC75,
        (const GUID *)(v10 + 8),
        (__int64)v8,
        (__int64)&v42,
        (__int64)&v23,
        (const CHAR **)&v41,
        (__int64)&v22,
        (const CHAR **)&v40,
        (__int64)&v21,
        (const WCHAR **)&v39,
        (__int64)&v20,
        (const CHAR **)&v38,
        (__int64)&v19,
        (const CHAR **)&v37,
        (const WCHAR **)&v36,
        (__int64)&v18,
        (const CHAR **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v17,
        (__int64)&v16,
        (const CHAR **)&v33);
    }
  }
  else
  {
    v6 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v6 > 2u
      && (*((_QWORD *)v6 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x200000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v7 = *(_QWORD *)(a1 + 48);
      v24 = (const WCHAR *)*((_QWORD *)a2 + 14);
      v25 = *((_QWORD *)a2 + 13);
      LODWORD(v44) = a2[24];
      v26 = *((_QWORD *)a2 + 11);
      v27 = *((_QWORD *)a2 + 10);
      LODWORD(v45) = a2[18];
      v28 = *((_QWORD *)a2 + 8);
      LODWORD(v46) = a2[6];
      v29 = *((_QWORD *)a2 + 2);
      LODWORD(v47) = *a2;
      v30 = *((_QWORD *)a2 + 15);
      v14 = a2[14];
      v31 = *((_QWORD *)a2 + 6);
      v15 = a2[1];
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (int)v6,
        (int)&dword_18032BEE5,
        v7 + 8,
        (__int64)v6,
        (__int64)&v32,
        (__int64)&v15,
        (const CHAR **)&v31,
        (__int64)&v14,
        (const CHAR **)&v30,
        (__int64)&v47,
        (const WCHAR **)&v29,
        (__int64)&v46,
        (const CHAR **)&v28,
        (__int64)&v45,
        (const CHAR **)&v27,
        (const WCHAR **)&v26,
        (__int64)&v44,
        (const CHAR **)&v25,
        &v24);
    }
  }
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v11 = *(_DWORD **)(a1 + 48);
  v12 = a2[1];
  if ( v12 != v11[21] && (v12 != v11[19] || (int)v11[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v11 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
