/*
 * XREFs of PmDeleteSpacesMetadata @ 0x1C001E2A4
 * Callers:
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001E244 (PmIoctlDeleteSpacesMetadata.c)
 * Callees:
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0004C44 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0004D2C (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0004E5C (--1SC_DRIVE@@UEAA@XZ.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x1C0004EA4 (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1C000B890 (__security_check_cookie.c)
 *     ??0PM_DRIVE@@QEAA@XZ @ 0x1C001E598 (--0PM_DRIVE@@QEAA@XZ.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001E5C8 (-Flush@PM_DRIVE@@QEAAJXZ.c)
 */

__int64 __fastcall PmDeleteSpacesMetadata(struct _DEVICE_EXTENSION *a1)
{
  int updated; // ebx
  _QWORD v4[66]; // [rsp+20h] [rbp-228h] BYREF

  PM_DRIVE::PM_DRIVE((PM_DRIVE *)v4);
  updated = PM_DRIVE::Initialize((PM_DRIVE *)v4, a1);
  if ( updated >= 0 )
  {
    updated = SC_DRIVE::DeleteMetadata((SC_DRIVE *)v4);
    if ( updated >= 0 )
    {
      updated = SC_DISK::UpdateControl((SC_DISK *)v4);
      if ( updated >= 0 )
        updated = PM_DRIVE::Flush((PM_DRIVE *)v4);
    }
  }
  v4[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v4);
  return (unsigned int)updated;
}
