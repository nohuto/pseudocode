/*
 * XREFs of ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x18027F398
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180064820 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180095720 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x18027F6F0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180280530 (-v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 * Callees:
 *     ?v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180094ED0 (-v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180095720 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x18027F0AC (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::ResetSource(FileSystemInterruptSource *a1, int a2)
{
  FileSystemInterruptSource::v_CloseHandle(a1);
  FileSystemInterruptSource::Suspend((__int64)a1 + 8, 4);
  *((_DWORD *)a1 + 18) = a2;
  if ( a2 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(a1);
}
