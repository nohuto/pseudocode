/*
 * XREFs of ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1801C4070
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1801C4970 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BB0DC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801C3AE8 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801C4FEC (-LockExclusive@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     GetCurrentThreadId_0 @ 0x180235D30 (GetCurrentThreadId_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  __int64 v2; // rdi
  const struct _tlgProvider_t *v3; // rax
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r8
  const GUID *v7; // r9
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+27h]
  int v12; // [rsp+80h] [rbp+2Fh]
  int v13; // [rsp+84h] [rbp+33h]
  PSRWLOCK *p_SRWLock; // [rsp+88h] [rbp+37h]
  int v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+94h] [rbp+43h]

  v9[1] = -2LL;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v2 = *((_QWORD *)this + 6);
  v3 = CoCreateInstanceAsSystemLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x200000000000LL) == *((_QWORD *)v3 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_OWORD *)(v2 + 8) = 0LL;
  }
  *(_DWORD *)v2 = 1;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v4 = CoCreateInstanceAsSystemLogging::Provider();
  v5 = (__int64)v4;
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x200000000000LL) == *((_QWORD *)v4 + 3) )
  {
    LODWORD(SRWLock) = GetCurrentThreadId_0();
    v9[0] = 0LL;
    v6 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v6 + 4)
      || (v7 = (const GUID *)(v6 + 24), !*(_DWORD *)(v6 + 24))
      && !*(_DWORD *)(v6 + 28)
      && !*(_DWORD *)(v6 + 32)
      && !*(_DWORD *)(v6 + 36) )
    {
      v7 = 0LL;
    }
    p_SRWLock = &SRWLock;
    v15 = 4;
    v16 = 0;
    v11 = v9;
    v12 = 8;
    v13 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      v5,
      (unsigned __int8 *)dword_180330A65,
      (const GUID *)(v6 + 8),
      v7,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)((char *)this + 8));
}
