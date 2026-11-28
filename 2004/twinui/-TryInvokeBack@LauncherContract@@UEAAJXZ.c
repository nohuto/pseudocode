/*
 * XREFs of ?TryInvokeBack@LauncherContract@@UEAAJXZ @ 0x18037FC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::TryInvokeBack(LauncherContract *this)
{
  IUnknown *v1; // rcx
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  void *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 10);
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(
         v1,
         (const GUID *const)&SID_ImmersiveLauncher,
         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
         &ppvOut);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 3LL);
    v3 = v2;
    if ( v2 >= 0 )
      goto LABEL_6;
    v4 = 79LL;
  }
  else
  {
    v4 = 78LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v2);
LABEL_6:
  v5 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
