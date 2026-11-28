/*
 * XREFs of ?OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C6900
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C5780 (-CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x1800C5B04 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C6B4C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall PenSignalManagerImpl::OnPenAttachSignal(PenSignalManagerImpl *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v2 = PenSignalManagerLogging::Provider();
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x400000000000uLL) )
  {
    v9 = 0;
    v7 = &v5;
    v5 = 0x2000000LL;
    v8 = 8;
    TlgWrite(v3, &unk_1805168EC, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
    PenSignalManagerImpl::CloseInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  return 0LL;
}
