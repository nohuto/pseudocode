/*
 * XREFs of ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1801C74A0
 * Callers:
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1801C7710 (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C86CC (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001E08 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180001F44 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BCD7C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801C7308 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801C880C (-LockExclusive@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     GetCurrentThreadId_0 @ 0x180239CD0 (GetCurrentThreadId_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StopActivity(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rdi
  DWORD CurrentThreadId_0; // eax
  __int64 v9; // r8
  int v10; // ecx
  int v11; // [rsp+A0h] [rbp-19h] BYREF
  int v12; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v22[4]; // [rsp+F0h] [rbp+37h] BYREF
  PSRWLOCK SRWLock; // [rsp+120h] [rbp+67h] BYREF
  __int64 v24; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+130h] [rbp+77h] BYREF
  __int64 v26; // [rsp+138h] [rbp+7Fh] BYREF

  v22[1] = -2LL;
  v2 = *((_QWORD *)this + 6);
  v3 = *(_DWORD *)(v2 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v2 + 84) )
    v4 = v2 + 80;
  else
    v4 = 0LL;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  **((_DWORD **)this + 6) = 2;
  if ( v4 )
  {
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v5 = CoCreateInstanceAsSystemLogging::Provider();
    if ( *(_DWORD *)v5 > 5u
      && (*((_QWORD *)v5 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x200000000000LL) == *((_QWORD *)v5 + 3) )
    {
      v13 = *(_QWORD *)(v4 + 112);
      v14 = *(_QWORD *)(v4 + 104);
      LODWORD(SRWLock) = *(_DWORD *)(v4 + 96);
      v15 = *(_QWORD *)(v4 + 88);
      v16 = *(_QWORD *)(v4 + 80);
      LODWORD(v24) = *(_DWORD *)(v4 + 72);
      v17 = *(_QWORD *)(v4 + 64);
      LODWORD(v25) = *(_DWORD *)(v4 + 24);
      v18 = *(_QWORD *)(v4 + 16);
      LODWORD(v26) = *(_DWORD *)v4;
      v19 = *(_QWORD *)(v4 + 120);
      v11 = *(_DWORD *)(v4 + 56);
      v20 = *(_QWORD *)(v4 + 48);
      v12 = *(_DWORD *)(v4 + 4);
      v21 = 0x1000000LL;
      v22[0] = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (__int64)v5,
        (unsigned __int8 *)dword_18033621E,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        (__int64)v5,
        (__int64)v22,
        (__int64)&v21,
        (__int64)&v12,
        (const CHAR **)&v20,
        (__int64)&v11,
        (const CHAR **)&v19,
        (__int64)&v26,
        (const WCHAR **)&v18,
        (__int64)&v25,
        (const CHAR **)&v17,
        (__int64)&v24,
        (const CHAR **)&v16,
        (const WCHAR **)&v15,
        (__int64)&SRWLock,
        (const CHAR **)&v14,
        (const WCHAR **)&v13);
    }
  }
  else
  {
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = CoCreateInstanceAsSystemLogging::Provider();
    v7 = (__int64)v6;
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x200000000000LL) == *((_QWORD *)v6 + 3) )
    {
      CurrentThreadId_0 = GetCurrentThreadId_0();
      v9 = *((_QWORD *)this + 6);
      v10 = *(_DWORD *)(v9 + 76);
      LODWORD(SRWLock) = CurrentThreadId_0;
      LODWORD(v24) = v10;
      v25 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_180336175,
        (const GUID *)(v9 + 8),
        0LL,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&SRWLock);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)((char *)this + 8));
}
