/*
 * XREFs of ??0PM_DRIVE@@QEAA@XZ @ 0x1C001DD84
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001DDB4 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001E038 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0007748 (--0SC_DRIVE@@QEAA@XZ.c)
 */

PM_DRIVE *__fastcall PM_DRIVE::PM_DRIVE(PM_DRIVE *this)
{
  SC_DRIVE::SC_DRIVE(this);
  *((_QWORD *)this + 64) = 0LL;
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  return this;
}
