/*
 * XREFs of ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800ADD68
 * Callers:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1800360F0 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800ADC50 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x180250D70 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800ADC50 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1800ADEB0 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x1802509F8 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::ResetSource(FileSystemInterruptSource *a1, int a2)
{
  FileSystemInterruptSource::v_CloseHandle(a1);
  FileSystemInterruptSource::Suspend((__int64)a1, 4);
  *((_DWORD *)a1 + 8) = a2;
  if ( a2 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(a1);
}
