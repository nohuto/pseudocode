/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x180286584
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180287460 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEditWithFlags @ 0x180287810 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x180287890 (SHLimitInputEndSubclass.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v2 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    operator delete(v2);
  v3 = (char *)*((_QWORD *)this + 4);
  if ( (unsigned __int64)(v3 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    operator delete(v3);
  v4 = (char *)*((_QWORD *)this + 5);
  if ( (unsigned __int64)(v4 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    operator delete(v4);
  operator delete(this);
  return this;
}
