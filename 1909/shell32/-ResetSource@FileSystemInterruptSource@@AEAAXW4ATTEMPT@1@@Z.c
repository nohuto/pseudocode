/*
 * XREFs of ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x180257E98
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x1800A31A0 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x1802580C0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180258DE0 (-v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180093200 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x1800934D0 (-v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x180257B38 (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::ResetSource(FileSystemInterruptSource *a1, int a2)
{
  FileSystemInterruptSource::v_CloseHandle(a1);
  FileSystemInterruptSource::Suspend((__int64)a1 + 8, 4);
  *((_DWORD *)a1 + 18) = a2;
  if ( a2 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(a1);
}
