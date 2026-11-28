/*
 * XREFs of ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037CE18
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x180379CF0 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18037A040 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18037B450 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037BEBC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18037CA18 (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
