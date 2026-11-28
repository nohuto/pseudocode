/*
 * XREFs of _lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator() @ 0x1802BCEB8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf5957f41e24c3ea6474ca01bac775d___::Run @ 0x1802BD830 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaf5957f41e24c3ea6474ca01bac775d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v3; // eax
  int v4; // eax
  _QWORD Parameter[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v8; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)a1 + 184LL);
  EnterCriticalSection(v2);
  v9 = v2;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 168LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v3 = AgileGitPtr::CopyLocal((AgileGitPtr *)(*(_QWORD *)a1 + 168LL), &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b, &v8);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v8 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0);
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD5,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v4);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
