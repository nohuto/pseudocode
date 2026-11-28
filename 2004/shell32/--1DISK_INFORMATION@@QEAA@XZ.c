/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ @ 0x18034F900
 * Callers:
 *     _SHIsVirtualDevice_::_1_::dtor$0 @ 0x18035230D (_SHIsVirtualDevice_--_1_--dtor$0.c)
 *     _TryVirtualDiscImageDriveEject_::_1_::dtor$0 @ 0x180352756 (_TryVirtualDiscImageDriveEject_--_1_--dtor$0.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$1 @ 0x18039EC66 (__DoesVolumeMatchImage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
