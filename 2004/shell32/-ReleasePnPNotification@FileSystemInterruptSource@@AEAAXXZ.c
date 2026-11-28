/*
 * XREFs of ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x18027F0AC
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18005D120 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005D1D0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x18027DA80 (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x18027F398 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x18027F6F0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@EEAAXXZ @ 0x180280520 (-v_ReleaseResources@FileSystemInterruptSource@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FileSystemInterruptSource::ReleasePnPNotification(FileSystemInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 19) = 0LL;
  }
}
