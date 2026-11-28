/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180125910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::Initialize(
        __int64 a1,
        struct IChangeNotifySink *a2,
        struct IUnknown *a3,
        int a4)
{
  return FileSystemInterruptSource::Initialize((FileSystemInterruptSource *)(a1 - 8), a2, a3, a4);
}
