/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x18023644C
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180237160 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEditWithFlags @ 0x1802374D0 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x180237550 (SHLimitInputEndSubclass.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v2 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    CZeroInitNew::operator delete(v2);
  v3 = (char *)*((_QWORD *)this + 4);
  if ( (unsigned __int64)(v3 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    CZeroInitNew::operator delete(v3);
  v4 = (char *)*((_QWORD *)this + 5);
  if ( (unsigned __int64)(v4 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    CZeroInitNew::operator delete(v4);
  CZeroInitNew::operator delete(this);
  return this;
}
