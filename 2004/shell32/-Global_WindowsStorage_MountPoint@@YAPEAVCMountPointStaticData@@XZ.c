/*
 * XREFs of ?Global_WindowsStorage_MountPoint@@YAPEAVCMountPointStaticData@@XZ @ 0x180275920
 * Callers:
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804545E8 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
struct CMountPointStaticData *__fastcall Global_WindowsStorage_MountPoint(__int64 a1)
{
  return (struct CMountPointStaticData *)Global_WindowsStorage_Untyped_MountPoint(a1);
}
