/*
 * XREFs of ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z @ 0x18042DD88
 * Callers:
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x18042DDBC (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18042F29C (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18004596C (-Release@CMountPoint@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::Attach(CMountPoint **a1, CMountPoint *a2)
{
  CMountPoint *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = CMountPoint::Release(v4);
  *a1 = a2;
  return result;
}
