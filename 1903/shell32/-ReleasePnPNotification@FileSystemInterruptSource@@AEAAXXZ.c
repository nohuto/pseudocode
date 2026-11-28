/*
 * XREFs of ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x1802584B8
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005C4F0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18005CCD0 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x1802571AC (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x180258818 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x180258A40 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@EEAAXXZ @ 0x180259750 (-v_ReleaseResources@FileSystemInterruptSource@@EEAAXXZ.c)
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
