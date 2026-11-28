/*
 * XREFs of ??0PM_DRIVE@@QEAA@XZ @ 0x1C001E5E8
 * Callers:
 *     PmDeleteSpacesMetadata @ 0x1C001E2F4 (PmDeleteSpacesMetadata.c)
 *     PmCreateSpacesMetadata @ 0x1C001E4AC (PmCreateSpacesMetadata.c)
 * Callees:
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0004D94 (--0SC_DRIVE@@QEAA@XZ.c)
 */

PM_DRIVE *__fastcall PM_DRIVE::PM_DRIVE(PM_DRIVE *this)
{
  SC_DRIVE::SC_DRIVE(this);
  *((_QWORD *)this + 65) = 0LL;
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  return this;
}
