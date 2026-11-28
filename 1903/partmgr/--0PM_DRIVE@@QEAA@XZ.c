/*
 * XREFs of ??0PM_DRIVE@@QEAA@XZ @ 0x1C001DC38
 * Callers:
 *     PmDeleteSpacesMetadata @ 0x1C001D918 (PmDeleteSpacesMetadata.c)
 *     PmCreateSpacesMetadata @ 0x1C001DAFC (PmCreateSpacesMetadata.c)
 * Callees:
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0005AB0 (--0SC_DRIVE@@QEAA@XZ.c)
 */

PM_DRIVE *__fastcall PM_DRIVE::PM_DRIVE(PM_DRIVE *this)
{
  SC_DRIVE::SC_DRIVE(this);
  *((_QWORD *)this + 65) = 0LL;
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  return this;
}
