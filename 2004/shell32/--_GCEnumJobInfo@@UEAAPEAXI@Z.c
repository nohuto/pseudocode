/*
 * XREFs of ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x18047B9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumJobInfo@@UEAA@XZ @ 0x18047B7F8 (--1CEnumJobInfo@@UEAA@XZ.c)
 */

CEnumJobInfo *__fastcall CEnumJobInfo::`scalar deleting destructor'(CEnumJobInfo *this, char a2)
{
  CEnumJobInfo::~CEnumJobInfo(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
