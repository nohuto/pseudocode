/*
 * XREFs of ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CBA4
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x180399A50 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x180399DA0 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18039B1E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039BC4C (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18039C79C (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToCharmSession::_UnregisterConnectionEvents(
        CPlayToCharmSession *this,
        struct IPlayToDeviceConnectionPriv *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 27) )
  {
    result = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, _QWORD))(*(_QWORD *)a2 + 56LL))(
               a2,
               *((_QWORD *)this + 27));
    *((_QWORD *)this + 27) = 0LL;
  }
  return result;
}
