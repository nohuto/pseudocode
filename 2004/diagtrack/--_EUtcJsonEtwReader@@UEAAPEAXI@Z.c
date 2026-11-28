/*
 * XREFs of ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x18022CD70
 * Callers:
 *     <none>
 * Callees:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800E74F0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

UtcJsonEtwReader *__fastcall UtcJsonEtwReader::`vector deleting destructor'(UtcJsonEtwReader *this, char a2)
{
  UtcJsonEtwReader::~UtcJsonEtwReader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x188);
  return this;
}
