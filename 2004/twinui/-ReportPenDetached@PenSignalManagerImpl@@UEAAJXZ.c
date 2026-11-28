/*
 * XREFs of ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x180342EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x180341F78 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x180341FC0 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 *     ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1803424B8 (-LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ @ 0x180342D44 (-PenDetached@PenSignalManagerTelemetry@@SAXXZ.c)
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenDetached(PenSignalManagerImpl *this)
{
  __int64 v2; // rax
  int v3; // eax
  const unsigned __int16 *v4; // rdx
  PenSignalManagerImpl *v5; // rcx
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  PenSignalManagerTelemetry::PenDetached((__int64)this);
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
  {
    v2 = *(_QWORD *)this;
    v9 = 0;
    v3 = (*(__int64 (__fastcall **)(PenSignalManagerImpl *, int *))(v2 + 24))(this, &v9);
    v6 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v3);
      return v6;
    }
    if ( v9 )
      PenSignalManagerImpl::LaunchFirstRunExperience(v5, v4);
    else
      PenSignalManagerImpl::LaunchOrToggleInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  }
  return 0LL;
}
