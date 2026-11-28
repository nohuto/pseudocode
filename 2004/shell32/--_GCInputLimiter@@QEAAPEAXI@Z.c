/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1802B6170
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1802B7050 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEditWithFlags @ 0x1802B7400 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x1802B7480 (SHLimitInputEndSubclass.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v2 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    CZeroInitNew::operator delete(v2, (const struct std::nothrow_t *)2);
  v3 = (char *)*((_QWORD *)this + 4);
  if ( (unsigned __int64)(v3 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)2);
  v4 = (char *)*((_QWORD *)this + 5);
  if ( (unsigned __int64)(v4 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    CZeroInitNew::operator delete(v4, (const struct std::nothrow_t *)2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
