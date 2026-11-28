/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801C6430
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1800015E4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180001938 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_180001938.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18000D408 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801C53F8 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801C68FC (-LockExclusive@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        unsigned int *a2)
{
  int v4; // eax
  const struct _tlgProvider_t *v5; // rax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // r10d
  const struct _tlgProvider_t *v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // r9
  unsigned int v16; // r10d
  int v17; // r11d
  unsigned int v18; // ebx
  _DWORD *v19; // rcx
  unsigned int v20; // eax
  unsigned int v22; // [rsp+B0h] [rbp-80h] BYREF
  unsigned int v23; // [rsp+B4h] [rbp-7Ch] BYREF
  unsigned int v24; // [rsp+B8h] [rbp-78h] BYREF
  unsigned int v25; // [rsp+BCh] [rbp-74h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp-70h] BYREF
  int v27; // [rsp+C4h] [rbp-6Ch] BYREF
  unsigned int v28; // [rsp+C8h] [rbp-68h] BYREF
  int v29; // [rsp+CCh] [rbp-64h] BYREF
  unsigned int v30; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int v31; // [rsp+D4h] [rbp-5Ch] BYREF
  const WCHAR *v32; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+100h] [rbp-30h] BYREF
  __int64 v38; // [rsp+108h] [rbp-28h] BYREF
  __int64 v39; // [rsp+110h] [rbp-20h] BYREF
  __int64 v40; // [rsp+118h] [rbp-18h] BYREF
  __int64 v41; // [rsp+120h] [rbp-10h] BYREF
  __int64 v42; // [rsp+128h] [rbp-8h] BYREF
  __int64 v43; // [rsp+130h] [rbp+0h] BYREF
  __int64 v44; // [rsp+138h] [rbp+8h] BYREF
  __int64 v45; // [rsp+140h] [rbp+10h] BYREF
  __int64 v46; // [rsp+148h] [rbp+18h] BYREF
  __int64 v47; // [rsp+150h] [rbp+20h] BYREF
  __int64 v48; // [rsp+158h] [rbp+28h] BYREF
  __int64 v49; // [rsp+160h] [rbp+30h] BYREF
  __int64 v50; // [rsp+168h] [rbp+38h] BYREF
  PSRWLOCK SRWLock[6]; // [rsp+170h] [rbp+40h] BYREF
  __int64 v52; // [rsp+1B0h] [rbp+80h] BYREF
  __int64 v53; // [rsp+1B8h] [rbp+88h] BYREF
  __int64 v54; // [rsp+1C0h] [rbp+90h] BYREF
  __int64 v55; // [rsp+1C8h] [rbp+98h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  v4 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2[2];
  if ( v4 == `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen )
  {
    v11 = CoCreateInstanceAsSystemLogging::Provider();
    if ( *(_DWORD *)v11 > 2u
      && (*((_QWORD *)v11 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v11 + 3) & 0x200000000000LL) == *((_QWORD *)v11 + 3) )
    {
      v12 = a2[15];
      v13 = a2[2];
      v14 = a2[24];
      v15 = a2[18];
      v16 = a2[6];
      v17 = *a2;
      v18 = a2[1];
      v41 = *((_QWORD *)a2 + 5);
      v24 = v12;
      v25 = v13;
      v42 = *((_QWORD *)a2 + 14);
      v43 = *((_QWORD *)a2 + 13);
      v26 = v14;
      v44 = *((_QWORD *)a2 + 11);
      v45 = *((_QWORD *)a2 + 10);
      v27 = v15;
      v46 = *((_QWORD *)a2 + 8);
      v28 = v16;
      v47 = *((_QWORD *)a2 + 2);
      v29 = v17;
      v48 = *((_QWORD *)a2 + 15);
      v30 = a2[14];
      v49 = *((_QWORD *)a2 + 6);
      v31 = v18;
      v50 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v11,
        (unsigned __int8 *)dword_180327EE4,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        v15,
        (__int64)&v50,
        (__int64)&v31,
        (const CHAR **)&v49,
        (__int64)&v30,
        (const CHAR **)&v48,
        (__int64)&v29,
        (const WCHAR **)&v47,
        (__int64)&v28,
        (const CHAR **)&v46,
        (__int64)&v27,
        (const CHAR **)&v45,
        (const WCHAR **)&v44,
        (__int64)&v26,
        (const CHAR **)&v43,
        (const WCHAR **)&v42,
        (__int64)&v25,
        (__int64)&v24,
        (const CHAR **)&v41);
    }
  }
  else
  {
    v5 = CoCreateInstanceAsSystemLogging::Provider();
    if ( *(_DWORD *)v5 > 2u
      && (*((_QWORD *)v5 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x200000000000LL) == *((_QWORD *)v5 + 3) )
    {
      v6 = a2[24];
      v7 = a2[18];
      v8 = a2[6];
      v9 = *a2;
      v10 = a2[1];
      v32 = (const WCHAR *)*((_QWORD *)a2 + 14);
      v33 = *((_QWORD *)a2 + 13);
      LODWORD(v52) = v6;
      v34 = *((_QWORD *)a2 + 11);
      v35 = *((_QWORD *)a2 + 10);
      LODWORD(v53) = v7;
      v36 = *((_QWORD *)a2 + 8);
      LODWORD(v54) = v8;
      v37 = *((_QWORD *)a2 + 2);
      LODWORD(v55) = v9;
      v38 = *((_QWORD *)a2 + 15);
      v22 = a2[14];
      v39 = *((_QWORD *)a2 + 6);
      v23 = v10;
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (int)v5,
        (int)&dword_180328075,
        *(_QWORD *)(a1 + 48) + 8,
        v9,
        (__int64)&v40,
        (__int64)&v23,
        (const CHAR **)&v39,
        (__int64)&v22,
        (const CHAR **)&v38,
        (__int64)&v55,
        (const WCHAR **)&v37,
        (__int64)&v54,
        (const CHAR **)&v36,
        (__int64)&v53,
        (const CHAR **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v52,
        (const CHAR **)&v33,
        &v32);
    }
  }
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    SRWLock);
  v19 = *(_DWORD **)(a1 + 48);
  v20 = a2[1];
  if ( v20 != v19[21] && (v20 != v19[19] || (int)v19[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v19 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  return 1;
}
