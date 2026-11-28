/*
 * XREFs of ?v_ReleaseResources@FileSystemInterruptSource@@EEAAXXZ @ 0x180259750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall FileSystemInterruptSource::v_ReleaseResources(FileSystemInterruptSource *this)
{
  FileSystemInterruptSource::ReleasePnPNotification(this);
}
