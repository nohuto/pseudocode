/*
 * XREFs of ?OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C69B0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x1800C5B04 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1800C5B4C (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 *     ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C6028 (-LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C6B4C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalManagerImpl::OnPenDetachSignal(PenSignalManagerImpl *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  const unsigned __int16 *v6; // rdx
  PenSignalManagerImpl *v7; // rcx
  unsigned int v8; // ebx
  _BYTE v10[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = PenSignalManagerLogging::Provider();
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x400000000000uLL) )
  {
    v15 = 0;
    v13 = &v11;
    v11 = 0x2000000LL;
    v14 = 8;
    TlgWrite(v3, &unk_180516917, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
  {
    v4 = *(_QWORD *)this;
    v10[0] = 0;
    v5 = (*(__int64 (__fastcall **)(PenSignalManagerImpl *, _BYTE *))(v4 + 24))(this, v10);
    v8 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v5);
      return v8;
    }
    if ( v10[0] )
      PenSignalManagerImpl::LaunchFirstRunExperience(v7, v6);
    else
      PenSignalManagerImpl::LaunchOrToggleInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  }
  return 0LL;
}
