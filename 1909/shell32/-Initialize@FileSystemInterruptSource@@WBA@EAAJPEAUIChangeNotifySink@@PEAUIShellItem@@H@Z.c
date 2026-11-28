/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@WBA@EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18011B3E0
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
  return FileSystemInterruptSource::Initialize((FileSystemInterruptSource *)(a1 - 16), a2, a3, a4);
}
