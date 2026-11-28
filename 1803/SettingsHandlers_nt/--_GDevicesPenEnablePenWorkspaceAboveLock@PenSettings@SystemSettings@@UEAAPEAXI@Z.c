/*
 * XREFs of ??_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801C4110
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801C3ECC (--1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock *__fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::~DevicesPenEnablePenWorkspaceAboveLock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
