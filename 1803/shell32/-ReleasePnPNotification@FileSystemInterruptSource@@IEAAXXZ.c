/*
 * XREFs of ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x180208F70
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18002CD70 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z @ 0x18002CE50 (-CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x18002CEE0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800DA534 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x18014CDC0 (-v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18014D3DC (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x1802094B0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FileSystemInterruptSource::ReleasePnPNotification(FileSystemInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 14) = 0LL;
  }
}
