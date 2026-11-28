/*
 * XREFs of ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18039C79C
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039A460 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039B964 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CBA4 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_RegisterConnectionEvents(
        CPlayToCharmSession *this,
        struct IPlayToDeviceConnectionPriv *a2,
        enum PlayToDeviceConnectionStatePriv *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned __int64, char *, enum PlayToDeviceConnectionStatePriv *))(*(_QWORD *)a2 + 48LL))(
             a2,
             ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
             (char *)this + 216,
             a3);
  if ( (int)result >= 0 && *(_DWORD *)a3 && (*(_DWORD *)a3 != 1 || !*((_QWORD *)this + 16)) )
  {
    CPlayToCharmSession::_UnregisterConnectionEvents(this, a2);
    return 2147500037LL;
  }
  return result;
}
