/*
 * XREFs of ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x1801C18B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x1801C0214 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 */

__int64 __fastcall CCalendarControl::v_IsModified(CCalendarControl *this)
{
  __int64 result; // rax
  struct _SYSTEMTIME v3; // [rsp+20h] [rbp-28h] BYREF

  result = *((unsigned int *)this + 24);
  if ( !(_DWORD)result && *((_DWORD *)this + 34) <= 1u )
  {
    CCalendarControl::_GetDates(this, &v3, 0LL, 0LL);
    return *((unsigned int *)this + 24);
  }
  return result;
}
