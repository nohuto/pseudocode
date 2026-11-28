/*
 * XREFs of ??_GCMCEnumJob@@UEAAPEAXI@Z @ 0x18047BA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x18047B820 (--1CMCEnumJob@@UEAA@XZ.c)
 */

CMCEnumJob *__fastcall CMCEnumJob::`scalar deleting destructor'(CMCEnumJob *this, char a2)
{
  CMCEnumJob::~CMCEnumJob(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
