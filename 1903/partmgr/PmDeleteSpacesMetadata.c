/*
 * XREFs of PmDeleteSpacesMetadata @ 0x1C001D918
 * Callers:
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001D8B8 (PmIoctlDeleteSpacesMetadata.c)
 * Callees:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00059F0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0005A68 (--1SC_DRIVE@@UEAA@XZ.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0007670 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001DA2C (-Flush@PM_DRIVE@@QEAAJXZ.c)
 *     ??0PM_DRIVE@@QEAA@XZ @ 0x1C001DC38 (--0PM_DRIVE@@QEAA@XZ.c)
 */

__int64 __fastcall PmDeleteSpacesMetadata(struct _DEVICE_EXTENSION *a1)
{
  int v2; // ebx
  _QWORD v4[66]; // [rsp+20h] [rbp-228h] BYREF

  PM_DRIVE::PM_DRIVE((PM_DRIVE *)v4);
  v2 = PM_DRIVE::Initialize((PM_DRIVE *)v4, a1);
  if ( v2 >= 0 )
  {
    v2 = SC_DRIVE::DeleteMetadata((SC_DRIVE *)v4);
    if ( v2 >= 0 )
      v2 = PM_DRIVE::Flush((PM_DRIVE *)v4);
  }
  v4[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v4);
  return (unsigned int)v2;
}
