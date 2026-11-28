/*
 * XREFs of _lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator() @ 0x1802AADB8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf5957f41e24c3ea6474ca01bac775d___::Run @ 0x1802AB6F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaf5957f41e24c3ea6474ca01bac775d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009AD60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800AE280 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AE674 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  Microsoft::WRL::AgileRef *v3; // rcx
  int v4; // eax
  int v5; // eax
  _QWORD Parameter[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)a1 + 184LL);
  EnterCriticalSection(v2);
  v10 = v2;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 168LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v3 = (Microsoft::WRL::AgileRef *)(*(_QWORD *)a1 + 168LL);
    if ( *(_QWORD *)v3 )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(v3, &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b, &v9);
    }
    else
    {
      v9 = 0LL;
      v4 = -2147024809;
    }
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v9 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0);
    v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD5,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v5);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
