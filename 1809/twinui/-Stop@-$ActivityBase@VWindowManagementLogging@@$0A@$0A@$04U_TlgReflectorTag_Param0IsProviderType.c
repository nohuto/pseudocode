/*
 * XREFs of ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005E170
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800327D0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1803A1AD0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1800EFD7C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rax
  PSRWLOCK *p_SRWLock; // rax
  char v4; // di
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  bool v9; // di
  const struct wil::FailureInfo *v10; // rdx
  const struct _TlgProvider_t *v11; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-F8h] BYREF
  PSRWLOCK v13; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v14[144]; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-58h] BYREF
  PSRWLOCK *v16; // [rsp+F0h] [rbp-38h]
  __int64 v17; // [rsp+F8h] [rbp-30h]
  PSRWLOCK *v18; // [rsp+100h] [rbp-28h]
  __int64 v19; // [rsp+108h] [rbp-20h]

  LODWORD(SRWLock) = 0;
  v2 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v2 )
  {
    v5 = v2 + 31;
    AcquireSRWLockExclusive(v2 + 31);
    p_SRWLock = &v13;
    v13 = v5;
    v4 = 1;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v4 = 2;
    v5 = 0LL;
  }
  *p_SRWLock = 0LL;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v4 & 1) != 0 && v13 )
    ReleaseSRWLockExclusive(v13);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD *)(v6 + 72);
  if ( v7 < 1 )
  {
    memset_0(v14, 0, sizeof(v14));
    wil::details::WilFailFast((wil::details *)v14, v10);
  }
  if ( *(int *)(v6 + 76) >= 0 )
    *(_DWORD *)(v6 + 76) = 0;
  v8 = v7 - 1;
  *(_DWORD *)(v6 + 72) = v8;
  v9 = v8 == 0;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v11 = (const struct _TlgProvider_t *)wil::details::static_lazy<WindowManagementLogging>::get(
                                           v6,
                                           lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v11 > 5u )
    {
      LODWORD(v13) = 0;
      v16 = &v13;
      v17 = 4LL;
      LODWORD(SRWLock) = GetCurrentThreadId();
      v18 = &SRWLock;
      v19 = 4LL;
      TlgWrite(v11, &unk_1804D8756, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
