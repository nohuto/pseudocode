/*
 * XREFs of ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x18010678C
 * Callers:
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x180106750 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 *     ??_GCCallWithTimeoutParams@@MEAAPEAXI@Z @ 0x18034F930 (--_GCCallWithTimeoutParams@@MEAAPEAXI@Z.c)
 *     ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z @ 0x18034F970 (--_ECGetVolumeInformationParams@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallWithTimeoutParams::~CCallWithTimeoutParams(CCallWithTimeoutParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCallWithTimeoutParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    CloseHandle(v2);
  *(_QWORD *)this = &CReferenceCounted::`vftable';
}
